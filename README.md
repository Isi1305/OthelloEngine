# Othello-Spiele-Engine

Ziel meiner Arbeit ist die Entwicklung einer Spiele-Engine für das klassische Brettspiel Othello, das von zwei Personen über die Kommandozeile gespielt werden kann. 
Die Engine soll die Spielregeln korrekt umsetzen, gültige Züge prüfen, Steine umdrehen und den Spielverlauf speichern sowie wiedergeben können.

**Funktionen:**
Spielregeln: 
1. Das Spielfeld hat 8 × 8 Felder.
2. Die vier Startsteine liegen in der Mitte und sind diagonal angeordnet.
3. Ein Zug muss mindestens einen gegnerischen Stein einschließen und umdrehen.
4. Es wird in acht möglichen Richtungen geprüft: oben, unten, links, rechts und diagonal.
5. Ein Spieler darf keinen ungültigen Zug ausführen.
6. Wenn ein Spieler keinen gültigen Zug hat, wird automatisch ausgesetzt.
7. Das Spiel endet, wenn das Brett voll ist oder beide Spieler keinen gültigen Zug mehr haben.
8. Bei Spielende werden die Steine gezählt und der Gewinner ermittelt. Bei gleicher Anzahl endet das Spiel unentschieden.

*Das Spiel wird protokolliert und kann auch nach einem Neustart des Programms wiedergegeben werden.*

**Voraussetzungen:** C++17-Compiler (g++), getestet unter Windows mit MSYS2.

**Bauen und Starten**:<br>
Bauen: .\build.bat, danach .\othello im Terminal (PowerShell). Alternativ der g++-Befehl in einem Codeblock.\
Bedienung: Der Zug wird als Zeile und Spalte eingegeben, z. B. 3E. Orange beginnt. Leerzeichen und Kleinbuchstaben sind erlaubt.

**Bedienung:** Eingabe im Format 3E (Zeile, Spalte), was die Farben bedeuten (Orange/Grün), Menü für Neues Spiel und Replay.

**Tests:** test.bat ausführen. Keine Ausgabe heißt, alle Tests bestanden.

**Projektstruktur:**

| Datei | Aufgabe |
|---|---|
| `board.*` | Spielfeld: Konstanten (Größe, Spielerwerte, Farben), Startaufstellung, Anzeige und Steinzählung |
| `rules.*` | Spielregeln: gültige Züge prüfen, Züge ausführen und Steine umdrehen, Aussetzen und Spielende erkennen |
| `game.*` | Spielablauf: Eingabe einlesen und prüfen, Hauptschleife, Gewinnerermittlung |
| `logger.*` | Protokoll: Züge in die Datei schreiben, Datei leeren, Replay |
| `main.cpp` | Einstiegspunkt, startet das Programm |
| `tests.cpp` | Automatische Tests für Eingabe, Regeln, Spielende und Steinzählung |

`*` steht für `.h` und `.cpp`.

**Funktionsübersicht:**

| Funktion | Aufgabe |
|---|---|
| `play_game()` | Steuert den gesamten Spielablauf und die Hauptschleife, ermittelt auch den Gewinner |
| `display_board()` | Gibt das Spielfeld in der Kommandozeile aus |
| `get_move()` | Liest nur eine Zeile ein, die Prüfung übernimmt `parse_move()` |
| `is_valid_move()` | Prüft, ob der eingegebene Zug gültig ist |
| `make_move()` | Setzt den Spielstein und dreht eingeschlossene Steine um |
| `has_valid_moves()` | Prüft, ob ein Spieler noch einen gültigen Zug ausführen kann |
| `check_game_over()` | Prüft, ob das Spiel beendet ist |
| `count_stones()` | Zählt die Steine beider Spieler |
| ~~`save_game()`~~ | Wurde zu `log_move()` (schreibt einen Zug) und `clear_log()` (leert die Datei) |
| `replay_game()` | Liest gespeicherte Züge ein und spielt sie erneut ab |

**Neu hinzugekommen während der Implementierung:**

| Funktion / Datei | Aufgabe |
|---|---|
| `parse_move()` | Prüft das Format und rechnet z. B. `3E` in Zeile und Spalte um (aus `get_move()` herausgelöst, damit sie ohne Tastatur testbar ist) |
| `count_flips()`, `is_on_board()` | Hilfsfunktionen in `rules.cpp` |
| `clear_board()`, `full_board()` | Testhilfen in `tests.cpp` |
| `build.bat`, `test.bat` | Abkürzungen für das Kompilieren und Testen |

**Protokollformat:**
```
1 3E // Orange zieht auf das Feld
2 3D // Grün zieht auf das Feld
```
