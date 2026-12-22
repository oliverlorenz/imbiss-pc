# CLAUDE.md

Rekonstruktion von *IMBISS PC 5.4* (Thomas Bauer, 1991, DOS, Turbo Pascal 6.0).
Ziel ist **Originaltreue**: Eigenheiten und Fehler des Originals bleiben erhalten.
Sprache in Code, Doku und Commits: Deutsch.

## Regeln

- `original/` nie verändern. `analyse/` sind Ghidra-Rohausgaben, nicht von Hand pflegen.
- `src/imbiss.pas` ist UTF-8. `build.sh` wandelt nach CP437 um, deshalb nur Zeichen
  verwenden, die es in CP437 gibt.
- Rechte: siehe README, Abschnitt „Herkunft und Rechte“. *Imbiss v5.5* (1993) ist
  als Shareware katalogisiert und gehört nicht ins Repo.

## Bauen

`./build.sh` (Docker, Image `imbiss-fpc16` aus `tools/Dockerfile`).

- Debians `fpc-source` fehlt das oberste Makefile, daher das offizielle Quellarchiv.
- FPC erwartet den Assembler unter dem Namen `msdos-nasm`.
- Speichermodell muss `-WmHuge -CX -XX` sein, beim Bau des Cross-Compilers wie beim
  Übersetzen. Sonst: „Code segment too large“ bzw. „compiled for another memory model“.
- `{$mode tp}` ist nötig, damit `Integer` 16 Bit hat.

## Testen

Es gibt keine automatischen Tests. Bewährt hat sich: Original und Neubau in je einem
Container mit `Xvfb` und `dosbox` (`machine=svga_s3`, `cycles=20000`) starten, dieselben
Tasten mit `xdotool` senden, Screenshots mit `import` nebeneinander vergleichen.

- Temperatur, Einkaufspreise und Kundschaft sind zufällig.
- `xdotool` braucht `keydown`, kurze Pause, `keyup`.
- Messschleifen auf „Bild ändert sich nicht mehr“ brauchen eine Schwelle von mehreren
  Sekunden, weil das Spiel während `Delay` ein Standbild zeigt.

## Fallstricke

- **Tempo:** `Warte` wird beim Start aus der Laufzeit einer Zählschleife berechnet.
  Schleife und `Delay` sind als Inline-Assembler nachgebaut. Nicht durch Pascal oder
  `Crt.Delay` ersetzen (Pausen etwa dreimal so lang).
- **`GotoXY(x, y)`:** Im Disassembly wird `x` zuerst gepusht.
- **Strings mit Steuerzeichen** sind im Disassembly leicht zu übersehen, etwa
  `'█'#8`, `' '#13` und `'0123456789'#13#8`.

## Original-EXE

Offsets relativ zum Ende des MZ-Headers (197 * 16 Byte). Ghidra lädt ab Segment
`1000`; dort liegt der Spielcode, `5760` ist Graph, `5810` Crt, `5872` System.

| Offset | Inhalt (je 4000 Byte Textbildschirm) |
|---|---|
| `39F6` | Hauptmenü |
| `4996` | Tagesbericht |
| `5936` | Maske der Chef-Taste |
| `68D6` | Titel |
| `7876`, `7CAA` | Tipptexte der Chef-Taste (`42F`, `34C` Byte) |

Bild-Segmente (relativ zum Ladeanfang): `0800` Verkauf kalt, `17D8` Verkauf warm,
`27B0` Preise, `3788` Einkauf. Darin ab `7F` die Palette (768 Byte, 6 Bit) und ab
`37F` die 320x200 Pixel.

## Offen

- Ungetestet: Verkäufe von Cola, Zigaretten, Bratwurst und Pommes, die übrigen
  Endbewertungen, der Abbruch bei 10.000 DM.
- Die Chef-Taste beginnt später zu tippen als im Original (die Warteschleife davor
  ist nicht in Assembler nachgebaut).
