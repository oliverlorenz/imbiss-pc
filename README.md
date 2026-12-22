# 🌭 IMBISS PC 5.4 – dekompiliert

Eine Imbissbuden-Simulation für DOS von **Thomas Bauer** aus dem Jahr 1991, aus der
`EXE` zurück in lesbaren Pascal-Quelltext übersetzt – und wieder lauffähig.

| | |
|:---:|:---:|
| ![Hauptmenü](docs/hauptmenue.png) | ![Einkauf beim Großhändler](docs/einkauf.png) |
| ![Verkaufstag](docs/verkauf.png) | ![Tagesbericht](docs/tagesbericht.png) |
| ![Titelbild](docs/titel.png) | ![Chef-Taste](docs/chef-taste.png) |

<sub>Alle Bilder stammen aus dem neu übersetzten Programm, laufend in DOSBox.</sub>

Eine Neuimplementierung für den Browser gibt es in
[oliverlorenz/imbiss-web](https://github.com/oliverlorenz/imbiss-web):
**[▶ im Browser spielen](https://oliverlorenz.github.io/imbiss-web/)**

## Das Spiel

Du hast 10 DM, eine Imbissbude und 2 bis 30 Wochen Zeit. Kaufe Eis, Cola, Zigaretten,
Bratwurst und Pommes beim Großhändler, lege deine Preise fest und verkaufe.
Temperatur, Wochentag und deine Preise bestimmen, wie viele Kunden kommen.

| Taste | Funktion |
|---|---|
| `F1` | Einkauf (nur an Wochentagen, einmal pro Tag) |
| `F2` | Verkaufspreise festlegen |
| `F3` | Verkaufstag starten |
| `F4` | Anleitung |
| `F5` | Infos |
| `F6` | Neustart oder Ende |
| `F7` | Chef-Taste: sieht nach Arbeit aus und „tippt“ nach einer Weile selbst |

Die vollständige [Originalanleitung](docs/ANLEITUNG.txt) liegt bei. Die Chef-Taste
erwähnt sie nicht.

## Spielen

Benötigt [DOSBox](https://www.dosbox.com/). Das Original liegt bei:

```sh
dosbox original/IMBISS.EXE
```

## Selbst übersetzen

Benötigt Docker, `iconv` und zum Starten DOSBox.

```sh
./build.sh        # erzeugt build/NEU.exe
./build.sh run    # übersetzt und startet
```

Beim ersten Lauf entsteht ein Docker-Image (ca. 2,3 GB), das Free Pascal 3.2.2 als
Cross-Compiler für 16-Bit-DOS baut. Bilder und Bildschirmmasken lädt `NEU.exe` zur
Laufzeit aus der `IMBISS.EXE`, die daneben liegen muss.

## Inhalt

| Pfad | Inhalt |
|---|---|
| [`src/imbiss.pas`](src/imbiss.pas) | rekonstruierter Quelltext, übersetzbar |
| [`original/`](original) | das unveränderte Programm mit `IMBISS.DOC` |
| [`analyse/`](analyse) | Ghidra-Pseudocode und Disassembly |
| [`assets/`](assets) | extrahierte VGA-Bilder und Textbildschirme |
| [`tools/`](tools) | Ghidra-Exportskript, Extraktionsskript, Dockerfile |

## Wie nah ist das am Original?

Der Quelltext ist eine **Rekonstruktion**: Namen und Kommentare sind nachträglich
vergeben, die Struktur ist aus den Sprüngen des Maschinencodes abgeleitet.

Original und Neubau wurden in DOSBox mit denselben Tasteneingaben nebeneinander
ausgeführt. Die verglichenen Bildschirme stimmen überein, abgesehen von Zufallswerten
und blinkendem Text.

- ✅ **Geprüft:** Titel, Eingaben, Einkauf, Preise, Verkaufstage mit Eis,
  Tagesbericht, Anleitung, Infos, Chef-Taste, Neustart, ein komplettes 2-Wochen-Spiel
  und das Beenden nach DOS
- ❔ **Ungeprüft:** Verkäufe von Cola, Zigaretten, Bratwurst und Pommes, die übrigen
  Endbewertungen, der Abbruch bei 10.000 DM
- ⚠️ **Bekannter Unterschied:** Die Chef-Taste beginnt etwas später zu tippen

## Fundstücke

- **Die Wartezeiten** eicht das Spiel beim Start mit einer eigenen Zählschleife.
  Sie und Turbo Pascals `Delay` sind deshalb als Inline-Assembler nachgebaut –
  mit `Delay` von Free Pascal pausierte der Neubau etwa dreimal so lange.
- **Backspace** löscht bei Zahleneingaben immer die ganze Zahl.
- **Am Freitag** sind Eis und Cola im Einkauf teurer, Bratwurst und Pommes billiger.
- **Der Titelbildschirm** wirbt für eine Mailbox.
- **Der Stammbaum:** Laut Anleitung geht das Spiel auf ein C64-BASIC-Listing von
  Oliver Schwald aus der Zeitschrift *Homecomputer* (1984) zurück.

## Verwandtes

[Steinheilig/Imbiss](https://github.com/Steinheilig/Imbiss) baut die Spielmechanik in
Python nach, ohne Zugriff auf den Quelltext, und analysiert die optimale
Verkaufsstrategie samt Vorgeschichte des Spiels.

## Herkunft und Rechte

*IMBISS PC* stammt von Thomas Bauer. Die [Anleitung](docs/ANLEITUNG.txt) sagt dazu:

> Dieses Programm ist Public Domain, das heißt es darf von jedem kopiert und
> weitergegeben werden.
> Ein Veränderung des Programmcodes ohne Einverständnis des Autors ist nicht
> erlaubt.

Den originalen Quelltext gab der Autor damals gegen 20 DM heraus. Der Quelltext in
diesem Repo ist **nicht** dieser, sondern eine nachträgliche Rekonstruktion ohne
Mitwirkung des Autors.

Die Rekonstruktion entstand mit [Ghidra](https://ghidra-sre.org/) und
[Claude Code](https://claude.com/claude-code).
