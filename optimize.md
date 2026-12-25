# Änderungen und Optimierungen an HBem

HBem löst Beispiel 03 mit Standardwerten jetzt in 1,2 s statt 7,7 s und braucht
0,4 GB statt 6,3 GB Speicher. Feine Netze bis zu einer halben Million Panels sind
möglich, weil große Matrizen komprimiert werden. Außerdem gibt das Programm an, wie
genau das Ergebnis ist. Dieses Dokument erklärt, was sich gegenüber `main` (Commit
`b22137a`) geändert hat.

Alle Messungen: Apple M4 Max (14 Kerne, 36 GB), Apple Clang 21, Eingabe
`solver/tests/001/input/03.bem`, Gitterweite 0.05. Unter Linux und Windows ist
der neue Code noch nicht getestet.

| Panelgröße | Panels | Gesamt alt | Gesamt neu | RAM alt | RAM neu | Löser neu |
|---|---|---|---|---|---|---|
| 0.01 | 6.800 | 7,7 s | 1,2 s | 6,3 GB | 0,4 GB | LU |
| 0.005 | 13.600 | 30,5 s | 1,5 s | nicht gemessen | 0,5 GB | komprimiert |
| 0.0025 | 27.200 | nicht gemessen | 1,8 s | nicht gemessen | 0,2 GB | komprimiert |
| 0.001 | 68.000 | nicht möglich | 5,6 s | – | 0,6 GB | komprimiert |
| 0.0005 | 136.000 | nicht möglich | 16 s | – | 1,3 GB | komprimiert |

Die neuen Zeiten enthalten die Genauigkeitsangabe (Nr. 6). Bei 0.005 bestimmt sie
den Speicherbedarf, weil der Vergleichslauf dort noch mit LU rechnet.

## 1. Kleineres Gleichungssystem

*`meshdata.cpp` (`Assemble`, `Expand`), `matrix.cpp`, `matrix.h`*

**Vorher** hatte jedes Panel zwei Unbekannte: das Potential `u` und die
Normalenableitung `q`. Bei N Panels entstand eine 2N × 2N-Matrix, deren halbe
Zeilenzahl nur Rand- und Übergangsbedingungen enthielt. UMFPACK speicherte zu
jedem Wert noch einen 64-Bit-Index.

**Jetzt** werden diese Bedingungen vor dem Aufbau eingesetzt. Es bleibt eine
Unbekannte pro Panel und eine dichte N × N-Matrix, die LAPACK (`dgesv`) löst. Das
ist ein Viertel der Einträge, ohne Indizes also ein Achtel des Speichers für die
Matrix.

Die Kollokationsgleichung lautet `Σ ( DL · u − SL · q ) = 0`. Daraus folgt:

| Panel | Eingesetzt | Matrixspalte | Rechte Seite |
|---|---|---|---|
| Rand, \|c0\| ≥ \|c1\| | `u = ( cr − c1 · q ) / c0` | für `q`: `− SL − DL · c1 / c0` | `− DL · cr / c0` |
| Rand, \|c0\| < \|c1\| | `q = ( cr − c0 · u ) / c1` | für `u`: `DL + SL · c0 / c1` | `SL · cr / c1` |
| Grenzfläche | `u2 = u1`, `q2 = − q1 · ε1 / ε2` | für `u1`: `DL1 + DL2`; für `q1`: `− SL1 + SL2 · ε1 / ε2` | – |

`DL1` und `SL1` zählen nur in Zeilen von Gebiet 1, `DL2` und `SL2` nur in Zeilen
von Gebiet 2. `Expand` berechnet nach dem Lösen wieder `u` und `q` für jedes Panel.

`Solve` überschreibt die Matrix mit ihren LR-Faktoren, damit keine zweite Kopie
nötig ist.

## 2. Komprimierte Matrix für feine Netze

*`hmatrix.cpp`, `gmres.cpp` (neu), `meshdata.cpp` (`SolveCompressed`)*

Auch die kleinere Matrix wächst mit N²: Halb so große Panels brauchen viermal so
viel Speicher und etwa die achtfache LU-Zeit. Bei Panelgröße 0.001 wären das 37 GB.
Ab 8192 Panels (`HBEM_DENSE_LIMIT`) rechnet `hbem` deshalb automatisch anders:

1. **Komprimieren:** Weit entfernte Panels beeinflussen sich fast gleichförmig. Ihre
   Matrixblöcke werden durch wenige Spalten und Zeilen angenähert (hierarchische
   Matrix, Adaptive Cross Approximation). Nur benachbarte Panels werden vollständig
   gespeichert.
2. **Lösen:** Statt LU wird iterativ mit GMRES gelöst. Ein Vorkonditionierer aus
   kleinen LU-Blöcken benachbarter Panels hält die Zahl der Schritte klein.
3. **Prüfen:** 256 Gleichungen werden am Ende mit den echten, nicht komprimierten
   Werten nachgerechnet. Ist der relative Fehler größer als 1e-7 oder konvergiert
   GMRES nicht, übernimmt LU. Über 32.768 Panels (`HBEM_DENSE_MAXIMUM`) bricht `hbem`
   stattdessen mit einer Meldung ab.

| Panelgröße | Matrix dicht | Matrix komprimiert | LU | Komprimieren + Lösen | Schritte |
|---|---|---|---|---|---|
| 0.005 | 1,5 GB | 0,06 GB | 5,3 s | 0,12 s | 38 |
| 0.0025 | 5,9 GB | 0,13 GB | 40 s | 0,37 s | 44 |
| 0.001 | 37 GB | 0,36 GB | – | 1,8 s | 59 |
| 0.0005 | 148 GB | 0,76 GB | – | 7,0 s | 66 |

Das Ergebnis weicht bei 0.005 und 0.0025 um höchstens 8e-9 von LU ab. Das Protokoll
zeigt Speicher, Schritte und Restfehler.

Die Obergrenze (`HBEM_SIZE_THRESHOLD`) liegt jetzt bei 524.288 Panels. Wird sie
überschritten, meldet `hbem` „Too many panels“ statt „Mesh data inconsistent“.

## 3. Parallele Berechnung

*`parallel.h` (neu), `meshdata.cpp`*

`ParallelFor` verteilt eine Schleife mit `std::thread` auf alle Kerne.

- **Matrix:** Jedes Panel füllt nur eigene Spalten, deshalb sind keine Locks
  nötig. Zur rechten Seite tragen alle Panels bei. Sie wird in 64 festen Blöcken
  summiert, damit das Ergebnis nicht von der Zahl der Kerne abhängt.
- **Fläche:** Jede Gitterspalte wird unabhängig berechnet.
- **Komprimierte Matrix:** Aufbau und Multiplikation laufen blockweise parallel.
- **LU:** Hier rechnet LAPACK. Wie stark parallel, entscheidet die Bibliothek.

## 4. `SL` und `DL` zusammengefasst

*`meshdata.cpp` (`Kernel`)*

Beide Funktionen wurden immer gemeinsam aufgerufen und berechneten dieselben
`atan2`-Werte doppelt. `Kernel` liefert beide Werte auf einmal. Schon ohne Threads
wird die Fläche dadurch 1,7-mal so schnell.

## 5. `Compress` entfällt

*`matrix.cpp`*

`Compress( FLT_EPSILON )` verwarf alle Matrixeinträge bis etwa 1,2e-7. Bei feinen
Panels traf das auch Werte, die zählen: Mit Panelgröße 0.01 verschob sich das
Ergebnis um bis zu 0,0003. Die dichte Matrix braucht diesen Schritt nicht mehr.

## 6. Ausgabe der Genauigkeit

*`hbem.cpp` (`EstimateAccuracy`), `areadata.cpp` (`Compare`)*

Nach dem Speichern rechnet `hbem` noch einmal mit doppelt so großen Panels und
vergleicht beide Lösungen auf dem ganzen Gitter:

```
#I Estimating the accuracy ...
#I -- Deviation from the solution for panel size 0.01:
#I -- -- Mean:     8.6e-06
#I -- -- Maximum:  0.0024  at (4.5,4.5)
```

Als Kontrolle dient der Abstand zu einer Lösung mit Panelgröße 0.0005:

| Panelgröße | Mittel, Angabe | Mittel, Kontrolle | Maximum, Angabe | Maximum, Kontrolle |
|---|---|---|---|---|
| 0.01 | 2,3e-5 | 1,4e-5 | 0,0048 | 0,0045 |
| 0.005 | 8,6e-6 | 5,7e-6 | 0,0024 | 0,0021 |
| 0.0025 | 3,5e-6 | 2,2e-6 | 0,0012 | 0,00095 |

Das Maximum trifft die Angabe hier fast genau, das Mittel ist etwas zu vorsichtig. Zu
beachten:

- Sie erfasst nur den Fehler durch die Panelgröße, nicht falsche Eingaben.
- Jede Kante hat mindestens zwei Panels. Ist das Netz schon so grob, dass doppelt
  so große Panels kaum etwas ändern, meldet `hbem` Code 1400 statt einer Zahl.
- Rechnen beide Läufe mit LU, nutzt der zweite den Speicher der ersten Matrix.

## 7. Behobene Fehler

- **Schreiben über das Array hinaus:** Hatten beide Seiten einer Grenzfläche
  zusätzlich eine Randbedingung, entstanden mehr Zeilen, als die Matrix hatte.
  `hbem` stürzte ab, z. B. mit `solver/tests/003/input/01.bem`. Jetzt wird vorher
  geprüft und „Boundary conditions inconsistent“ gemeldet.
- **`realloc` auf Speicher aus `new[]`:** war undefiniertes Verhalten und ist mit
  `Compress` entfallen.
- **Fehler beim Lösen** wurden ignoriert. Jetzt bricht `hbem` mit einer Meldung ab
  (neuer Code `HBEM_SINGULAR_MATRIX`, 1450).
- **Leerer Suchpfad** (`openfile.cpp`): `Open()` suchte dann nirgends. Jetzt gelten
  `HBEM_FILE_SEARCH_PATH` und danach das aktuelle Verzeichnis. Drei Tests, die
  deshalb fehlschlugen, bestehen wieder.

## 8. Build

- **LAPACK ersetzt UMFPACK.** Unter macOS ist es im System enthalten (Accelerate),
  unter Linux und Windows muss z. B. OpenBLAS installiert sein.
- **`Release` ist Standard.** Ohne Build-Typ wurde vorher nicht optimiert. Ein
  ausdrücklich gesetzter Typ wie `Debug` bleibt erhalten.
- **Anpassungen für Apple Clang:** fehlende Includes in `domaindata.cpp` und
  `vector.cpp`, `double( 0.05 )` statt `0.05d` in `hbem.cpp` (der Typ muss `double`
  sein) und `const` statt `constexpr` für einen `log()`-Wert in Test 002.

```sh
cmake -S . -B OUT
cmake --build OUT
```

## Prüfung

- Alle 17 Tests bestehen, 15 davon auch mit Address- und Undefined-Behavior-Sanitizer. In
  den Solver-Läufen meldet dieser nur noch das unten genannte `NAN`.
- Die vier Beispiele und ein Fall mit gemischten Randbedingungen stimmen bis auf
  1e-11 mit dem alten Programm überein (Panelgröße 0.1).
- Mit Panelgröße 0.01 gilt das ebenfalls, wenn man im alten Programm die Schwelle
  aus Nr. 5 abschaltet.
- **Komprimierte Matrix gegen LU:** 14 Fälle mit eindeutiger Lösung stimmen relativ auf
  etwa 2e-9 oder besser überein. Darunter sind schräge, runde und gezackte Ränder, ein
  schmaler Spalt, Materialverhältnisse bis 1e5, Abmessungen von 1e-4 bis 1e4 und der
  Außenraum. GMRES brauchte höchstens 90 Schritte.
- Der neue Test `solver/tests/005` vergleicht beide Löser dauerhaft.
- Address- und Thread-Sanitizer melden beim komprimierten Löser nichts.
- Wiederholte Läufe liefern identische Dateien.

## Ausblick

- **Rechte Seite und Fläche** werden noch Panel für Panel summiert. Bei 0.0005 machen
  sie den größten Teil der Rechenzeit aus. Auch sie ließen sich komprimieren.
- **Feine Panels nur an den Ecken:** Dort sitzt der größte Fehler. Sonst gröber zu
  vernetzen, spart Panels bei gleicher Genauigkeit. Der Gewinn ist nicht gemessen.

## Noch offene Fehler

- **Falsche Randbedingung** (`domaindata.cpp`, `CreateMesh`): Ein Rand ohne
  `.evaluate:` übernimmt das Plugin des vorherigen Rands. Das führt zu falschen
  Ergebnissen.
- **Reine Neumann-Probleme** sind nur bis auf eine Konstante bestimmt. `hbem`
  erkennt das nicht.
- **`NAN` in einem Ganzzahlfeld** (`meshdata.cpp`, `ComputeAreaData`): Der
  gespeicherte Wert ist nicht definiert.
- **`WriteVisit()`** (`areadata.cpp`) meldet auch bei Erfolg einen Fehler.
