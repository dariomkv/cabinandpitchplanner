# Fußball-Trainings- & Kabinenplaner (in C)

Ein einfaches C-Programm, das verschiedenen Fußballmannschaften in einem Verein verfügbare Trainingsplätze und freie Kabinen zuteilt.

Ein Fußballverein hat Verschiedene Altersklassen. Diese sollen nach Reihenfolge bestimmte Prioritäten für die Kabinen und Plätze haben. (Kampfmannschaft, 1b, U18, Nachwuchs)

Folgende Prioritäten sollen gelten:

  - `1` = Kampfmannschaft
  - `2` = 1b
  - `3` = U18
  - `4` = Nachwuchs
  **Platzbedarf pro Wunsch:**
  - `1.0` = ganzer Platz
  - `0.5` = halber Platz
  **Kapazitäten pro Zeitslot:**
  - Maximal `1.0` ganzer Platz pro Zeitslot
  - Maximal `2` Kabinen pro Zeitslot

Programmablauf (Schritt für Schritt)
1. **Speicher anlegen:** Mit malloc dynamisch Speicher für alle Trainingswünsche reservieren.
2. **Priorität zuweisen:** Über if / else jeder Mannschaft ihre feste Priorität zuordnen.
3. **Sortieren:** Wünsche mit while-Schleifen nach Priorität sortieren (wichtigste Mannschaft zuerst).
4. **Verteilen:** Wünsche der Reihe nach durchgehen und für den jeweiligen Zeitslot prüfen, ob noch genug Platz und mindestens eine Kabine frei sind.
5. **Ausgabe & Aufräumen:** Ergebnis übersichtlich auf der Konsole ausgeben und Speicher mit free wieder freigeben.

