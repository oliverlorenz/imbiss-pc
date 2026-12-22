{ ===========================================================================
  IMBISS PC - Version 5.4  (c) März-Mai 1991 Thomas Bauer - Public Domain

  Aus IMBISS.EXE rekonstruierter Quelltext (Original: Turbo Pascal),
  übersetzbar mit Free Pascal für 16-Bit-DOS. Bezeichner und Kommentare sind
  nachträglich vergeben; die Zahlen in { } an Prozeduren sind die Adressen im
  Original. Bilder und Masken lädt das Programm aus der IMBISS.EXE.
  Übersetzen: ./build.sh
  =========================================================================== }
program Imbiss;
{$mode tp}
{$asmmode intel}
{$M 16384,0,655360}
{$R+,S+}
uses Crt, Dos, Graph;   { Graph nur für DetectGraph }

type
  TScreen = array[0..3999] of Byte;
  TBild = record Pal : array[0..767] of Byte; Pix : array[0..63999] of Byte end;

const
  Tage : array[0..6] of string[10] =
    ('Montag','Dienstag','Mittwoch','Donnerstag','Freitag','Samstag','Sonntag');
  { 0..2 Eis, 3 Cola, 4 Zigaretten, 5 Bratwurst, 6 Pommes }
  EinkaufName : array[0..6] of string[24] =
    ('Portionen SCHOKOEIS','Portionen VANILLEEIS','Portionen ERDBEEREIS',
     'Flaschen COLA','Schachteln ZIGARETTEN','Stück BRATWÜRSTE',
     'Teller POMMES FRITES');
  Ware : array[0..6] of string[10] =
    ('SCHOKOEIS','VANILLEEIS','ERDBEEREIS','COLA','ZIGARETTEN',
     'BRATWURST','POMMES');

var
  Lager, Preis, EKPreis, AnfangsBestand : array[0..6] of Word;
  Gewuenscht, Verkauft : array[0..6] of Byte;
  Geld, GeldMorgens : LongInt;          { in Pfennigen }
  Woche, Wochen, Tag : Byte;
  Temperatur : ShortInt;
  KeinEinkauf, Neustart : Boolean;
  i, Menge, Kunden : Integer;
  Warte : Integer;                      { kalibrierte Verzögerung in ms }
  Bedient, AlterModus, Taste : Byte;
  WahlTaste : Char;
  Eingabe : string[5];
  ZahlStr : string[7];
  code : Integer;
  Meldung : string[40];
  Regs : Registers;
  FensterPuffer : array[0..11, 0..$43] of Byte;
  BildPuffer, PalPuffer : Pointer;
  AlterInt1B : Pointer;
  Schnitt : Real;
  Original : file;                      { Datenquelle: Original-EXE }
  Mem_HauptMenue, Mem_Titel, Mem_Tagesbericht, Mem_ChefMaske : TScreen;
  ChefText1, ChefText2 : array[0..$42F] of Char;

{ ------------------------------------------------- Daten aus der Original-EXE }

const
  KopfGroesse = 197 * 16;               { MZ-Header }

procedure Lade(Offset : LongInt; var Ziel; Anzahl : Word);
begin
  Seek(Original, KopfGroesse + Offset);
  BlockRead(Original, Ziel, Anzahl);
end;

procedure LadeDaten;
begin
  Assign(Original, 'IMBISS.EXE');
  Reset(Original, 1);
  Lade($39F6, Mem_HauptMenue, 4000);
  Lade($68D6, Mem_Titel, 4000);
  Lade($4996, Mem_Tagesbericht, 4000);
  Lade($5936, Mem_ChefMaske, 4000);
  Lade($7876, ChefText1, $42F);
  Lade($7CAA, ChefText2, $34C);
end;

{ Jede Bild-Unit: Palette ab Offset $7F, 320x200 Pixel ab $37F }
procedure ZeigeBild(Segment : Word);
var P : ^TBild;
begin
  New(P);
  Lade(LongInt(Segment) * 16 + $7F, P^.Pal, 768);
  Lade(LongInt(Segment) * 16 + $37F, P^.Pix, 64000);
  Regs.AH := 0;  Regs.AL := $13;  Intr($10, Regs);
  Regs.AX := $1012;  Regs.BX := 0;  Regs.CX := 256;
  Regs.ES := Seg(P^.Pal);  Regs.DX := Ofs(P^.Pal);  Intr($10, Regs);
  Move(P^.Pix, Mem[$A000:0], 64000);
  Dispose(P);
end;

procedure BildEinkauf;      begin ZeigeBild($3788) end;
procedure BildPreise;       begin ZeigeBild($27B0) end;
procedure BildVerkaufWarm;  begin ZeigeBild($17D8) end;
procedure BildVerkaufKalt;  begin ZeigeBild($0800) end;

{ Delay wie in der Crt-Unit des Originals (5810:029C und Eichung bei 5810:0064).
  Die Crt-Fassung von Free Pascal liefe in DOSBox spürbar langsamer. }
var DelayCnt : Word;

procedure DelayEichen;
begin
  asm
    mov ax, $40
    mov es, ax
    mov di, $6C
    mov al, es:[di]
  @aufTakt:
    cmp al, es:[di]
    je @aufTakt
    mov al, es:[di]
    mov cx, $FFFF
  @zaehlen:
    cmp al, es:[di]
    jne @fertig
    loop @zaehlen
  @fertig:
    mov ax, $37
    xchg cx, ax
    not ax
    xor dx, dx
    div cx
    mov DelayCnt, ax
  end ['ax','cx','dx','di','es'];
end;

procedure Delay(ms : Word);
begin
  asm
    mov dx, ms
    or dx, dx
    je @ende
    mov ax, $40
    mov es, ax
    xor di, di
    mov al, es:[di]
    mov bx, DelayCnt
  @proMs:
    mov cx, bx
  @warten:
    cmp al, es:[di]
    jne @weiter
    loop @warten
  @weiter:
    dec dx
    jne @proMs
  @ende:
  end ['ax','bx','cx','dx','di','es'];
end;

procedure BreakAbfangen; interrupt;
begin
end;

procedure ChefTaste; forward;
function Zufall(a, b : ShortInt) : ShortInt; forward;

{ ------------------------------------------------------------------ Hilfen }

procedure InitSpiel;                                             { 0008 }
begin
  Randomize;
  Woche := 0;  Tag := 0;  Geld := 1000;          { Startkapital 10 DM }
  KeinEinkauf := False;  Neustart := False;
  Temperatur := Zufall(-9, 40);
  for i := 0 to 6 do begin Lager[i] := 0; Preis[i] := 0; EKPreis[i] := 0 end;
end;

procedure ZeigeHauptmenue;                                       { 0099 }
begin
  TextBackground(Blue);
  Move(Mem_HauptMenue, Mem[$B800:0], 4000);      { masken/hauptmenue.txt }
end;

procedure ZeigeTitel;                                            { 00DB }
begin
  Move(Mem_Titel, Mem[$B800:0], 4000);           { masken/titel.txt }
end;

procedure TastaturLeeren;                                        { 25E3 }
begin
  Mem[$40:$1A] := $20;  Mem[$40:$1C] := $20;
end;

procedure CursorVerstecken;                                      { 26A5 }
begin
  Regs.AH := 2; Regs.BH := 0; Regs.DH := 25; Regs.DL := 0; Intr($10, Regs);
end;

procedure WarteTaste;                                            { 2607 }
var c : Char;
begin
  repeat
    c := ReadKey;
    if c = #0 then
      if ReadKey = #65 {F7} then ChefTaste;
  until c <> #0;
end;

procedure VgaText(x, y, Farbe : Byte; s : string);               { 2639 }
begin
  Regs.AH := $13;  Regs.AL := 1;  Regs.BL := Farbe;  Regs.BH := 0;
  Regs.CX := Length(s);  Regs.DL := x;  Regs.DH := y;
  Regs.ES := Seg(s);  Regs.BP := Ofs(s[1]);
  Intr($10, Regs);
end;

procedure LiesZahl(MaxLen : Byte);                               { 26E7 }
var
  n, k, ende, Zeile, Spalte : Byte;
begin
  Eingabe := '';  n := 0;
  Regs.AH := 3; Regs.BH := 0; Intr($10, Regs);   { Cursorposition merken }
  Zeile := Regs.DH;  Spalte := Regs.DL;
  repeat
    repeat
      WahlTaste := ReadKey;
      if WahlTaste = #0 then
        if ReadKey = #65 then ChefTaste;
    until Pos(WahlTaste, '0123456789'#13#8) > 0;
    if (WahlTaste > '/') and (n <> MaxLen) then
    begin
      Eingabe := Eingabe + WahlTaste;
      Regs.AH := $0E; Regs.AL := Ord(WahlTaste); Regs.BL := 13; Intr($10, Regs);
      Inc(n);
    end;
    { Backspace löscht die gesamte Eingabe, nicht nur ein Zeichen }
    if (WahlTaste = #8) and (n > 0) then
    begin
      ende := n;
      for k := 1 to ende do
      begin
        Regs.AH := 2; Regs.BH := 0; Regs.DH := Zeile;
        Regs.DL := n + Spalte - 1; Intr($10, Regs);
        Regs.AH := $0E; Regs.AL := 32; Regs.BL := 0; Intr($10, Regs);
        Dec(n);
      end;
      Regs.AH := 2; Regs.BH := 0; Regs.DH := Zeile; Regs.DL := Spalte;
      Intr($10, Regs);
      Eingabe := '';
    end;
  until WahlTaste = #13;
end;

function Zufall(a, b : ShortInt) : ShortInt;                     { 2CE1 }
begin
  Zufall := Random(b - a) + a;           { a .. b-1 }
end;

procedure FensterOeffnen;                                        { 2489 }
begin
  for i := 0 to 11 do
    Move(Mem[$B800:$532 + $A0*i], FensterPuffer[i], $44);
  Window(28, 9, 59, 19);  TextBackground(Black);  ClrScr;   { Schatten }
  Window(26, 10, 57, 20); TextBackground(Red);    ClrScr;
  Window(27, 10, 56, 20);
end;

procedure FensterSchliessen;                                     { 2554 }
begin
  for i := 0 to 11 do
    Move(FensterPuffer[i], Mem[$B800:$532 + $A0*i], $44);
  Window(1, 1, 80, 25);
  TextBackground(Blue);
end;

{ -------------------------------------------------------- Menüfunktionen }

procedure FrageWochen;                                           { 0197 }
begin
  FensterOeffnen;
  TextColor(White);  GotoXY(5, 3);
  Write('Wie viele Wochen wollen       ',
        'Sie in ihrer Imbissbude       ',
        '       arbeiten ?');  WriteLn;
  WriteLn;
  Write('   mögliche Eingabe:  ');
  TextColor(Green);  Write('2 - 30');
  TextColor(White);
  repeat
    GotoXY(12, 9);  WriteLn('WOCHEN =   ');
    GotoXY(21, 9);
    LiesZahl(2);
    Val(Eingabe, Wochen, code);
  until (Wochen > 1) and (Wochen < 31);
  FensterSchliessen;
end;

procedure ZeigeStatus;                                           { 02C5 }
begin
  if KeinEinkauf then begin GotoXY(4, 2); WriteLn('           ') end;  { F1 ausblenden }
  TextColor(Magenta);  TextBackground(Blue);
  GotoXY(11, 5);  WriteLn((Woche + 1):2);
  GotoXY(26, 5);  WriteLn(Tage[Tag]);
  GotoXY(50, 5);  WriteLn(Temperatur:3);
  GotoXY(68, 5);  WriteLn((Geld / 100):7:2);
  for i := 0 to 6 do
  begin
    GotoXY(36, 9 + 2*i);  WriteLn(Lager[i]:3);
    GotoXY(50, 9 + 2*i);  WriteLn(Preis[i]:4);
  end;
end;

procedure Tagesbericht;                                          { 049F }
var Umsatz : LongInt;
begin
  TextBackground(Red);  TextColor(White);
  Umsatz := 0;
  Move(Mem_Tagesbericht, Mem[$B800:0], 4000);    { masken/tagesbericht.txt }
  for i := 0 to 6 do
  begin
    GotoXY(27, 5 + 2*i);  WriteLn(AnfangsBestand[i]:3);
    GotoXY(38, 5 + 2*i);  WriteLn(Gewuenscht[i]:3);
    GotoXY(50, 5 + 2*i);  WriteLn(Verkauft[i]:2);
    GotoXY(56, 5 + 2*i);  WriteLn((Preis[i] / 100):5:2);
    GotoXY(65, 5 + 2*i);  WriteLn((Preis[i] * Verkauft[i] / 100):5:2);
    Umsatz := Umsatz + Word(Preis[i] * Verkauft[i]);
  end;
  GotoXY(54, 20);  WriteLn((GeldMorgens / 100):7:2);
  GotoXY(64, 20);  WriteLn((Umsatz / 100):7:2);
  GotoXY(20, 20);  WriteLn(Temperatur:3);
  GotoXY(20, 21);  WriteLn(Kunden:3);
  GotoXY(20, 22);  WriteLn(Bedient:3);
  TextColor(Black);
  GotoXY(64, 22);  WriteLn((Geld / 100):7:2);
  TastaturLeeren;  CursorVerstecken;  WarteTaste;
end;

procedure Einkauf;                                               { 088C, F1 }
var
  lo, hi : Byte;
  s : string;
begin
  KeinEinkauf := True;                   { nur einmal pro Tag }
  lo := 10;  hi := 40;
  if Temperatur >  5 then begin lo := 20; hi :=  45 end;
  if Temperatur > 10 then begin lo := 30; hi :=  50 end;
  if Temperatur > 15 then begin lo := 40; hi :=  60 end;
  if Temperatur > 20 then begin lo := 40; hi :=  70 end;
  if Temperatur > 30 then begin lo := 50; hi :=  90 end;
  if Temperatur > 35 then begin lo := 80; hi := 100 end;
  if Tag = 4 {Freitag} then begin lo := lo + 15; hi := hi + 15 end;

  EKPreis[0] := Zufall(lo, hi);
  EKPreis[1] := Zufall(lo, hi);
  EKPreis[2] := Zufall(lo, hi);
  EKPreis[3] := Zufall(lo, hi) + 10;
  EKPreis[5] := 150 - Zufall(lo, hi);    { warme Speisen: bei Hitze billiger }
  EKPreis[6] := 170 - Zufall(lo, hi);
  EKPreis[4] := Zufall(4, 9) * 50;

  BildEinkauf;                           { bilder/einkauf.png }
  for i := 0 to 6 do
  begin
    repeat
      TastaturLeeren;
      FillChar(Mem[$A000:0], $1400, 0);  { obere 16 Zeilen löschen }
      Str((Geld / 100):7:2, ZahlStr);
      Meldung := ZahlStr + #13#10;
      Str(Lager[i]:7, ZahlStr);
      Meldung := Meldung + ZahlStr;
      VgaText(0, 0, 100, Meldung);       { Kasse und Lagerbestand }
      Str(EKPreis[i]:0, ZahlStr);
      Meldung := 'Wieviele ' + EinkaufName[i];
      VgaText(8, 0, $54, Meldung);
      Meldung := 'zu ' + ZahlStr + ' Pfennigen ? ';
      VgaText(8, 1, $54, Meldung);
      LiesZahl(3);
      Val(Eingabe, Menge, code);
    until (Geld - LongInt(Menge) * EKPreis[i] >= 0) and
          (LongInt(Lager[i]) + Menge < 1000);
    Lager[i] := Lager[i] + Menge;
    Geld := Geld - LongInt(Menge) * EKPreis[i];
  end;
  Delay(Warte);
  TextMode(CO80);
  ZeigeHauptmenue;
end;

procedure Preise;                                                { 0D76, F2 }
var
  n : Byte;
  s : string;
begin
  n := 0;
  BildPreise;                            { bilder/preise.png }
  Meldung := 'Alle Preise bitte in PFENNIGEN angeben !';
  VgaText(0, 0, $7B, Meldung);
  Delay(Warte div 2);
  for i := 0 to 6 do
    if Lager[i] <> 0 then
    begin
      TastaturLeeren;
      FillChar(Mem[$A000:0], $0A00, 0);
      Str(Preis[i]:0, Eingabe);
      s := 'Preis für ' + Ware[i] + ' ( ' + Eingabe + ' ) : ';
      Meldung := s;
      VgaText((36 - Length(Meldung)) div 2, 0, $8D, Meldung);
      LiesZahl(4);
      Val(Eingabe, Menge, code);
      if Menge <> 0 then Preis[i] := Menge;    { 0 = alter Preis bleibt }
      Inc(n);
      Meldung := Ware[i];
      VgaText(10, 2*n + 5, $8D, Meldung);
      Str((Preis[i] / 100):0:2, Eingabe);
      s := '  ' + Eingabe;  Meldung := s;
      VgaText(27 - Length(Meldung), 2*n + 5, $8D, Meldung);
    end;
  Delay(Warte);
  TextMode(CO80);
  ZeigeHauptmenue;
end;

procedure Verkauf;                                               { 108A, F3 }
var
  Kalte, Warme : string[4];              { Ziffern der vorrätigen Waren }
  BilligKalt, BilligWarm : Byte;
  MinP, MaxKalt, MaxWarm : Word;
  nKalt, nWarm, nRauch : Integer;
  Handel, Anzahl, Art, Kunde, Flag : Byte;
  k, n : Integer;
  s : string;
begin
  Kalte := '';  Warme := '';
  MinP := 10000;  MaxKalt := 0;  MaxWarm := 0;
  nKalt := 20;  nWarm := 30;  nRauch := 10;
  if Tag = 5 {Samstag} then begin nWarm := 40; nKalt := 25; nRauch := 12 end;
  if Tag = 6 {Sonntag} then begin nWarm := 40; nKalt := 30; nRauch := 15 end;

  for i := 0 to 3 do if Lager[i] <> 0 then Kalte := Kalte + Chr(i + 48);
  for i := 5 to 6 do if Lager[i] <> 0 then Warme := Warme + Chr(i + 48);

  for i := 1 to Length(Kalte) do
    if Preis[Ord(Kalte[i]) - 48] < MinP then
    begin
      BilligKalt := Ord(Kalte[i]) - 48;  MinP := Preis[BilligKalt];
    end;
  MinP := 10000;
  for i := 1 to Length(Warme) do
    if Preis[Ord(Warme[i]) - 48] < MinP then
    begin
      BilligWarm := Ord(Warme[i]) - 48;  MinP := Preis[BilligWarm];
    end;
  for i := 0 to 3 do if Preis[i] > MaxKalt then MaxKalt := Preis[i];
  for i := 5 to 6 do if Preis[i] > MaxWarm then MaxWarm := Preis[i];

  { ---- Nachfrage: hängt von Höchstpreis und Temperatur ab ---- }
  nKalt  := nKalt - MaxKalt div 10 + Temperatur div 4;
  nWarm  := nWarm - MaxWarm div 20 - Temperatur div 3;
  nRauch := nRauch - Preis[4] div 100;
  if (nKalt < 0)  or (Lager[0]+Lager[1]+Lager[2]+Lager[3] = 0) then nKalt := 0;
  if (nRauch < 0) or (Lager[4] = 0) then nRauch := 0;
  if (nWarm < 0)  or (Lager[5]+Lager[6] = 0) then nWarm := 0;

  GeldMorgens := Geld;
  Kunden := nKalt + nRauch + nWarm;
  Bedient := 0;
  for i := 0 to 6 do
  begin
    AnfangsBestand[i] := Lager[i];  Gewuenscht[i] := 0;  Verkauft[i] := 0;
  end;

  if Temperatur > 19 then BildVerkaufWarm    { bilder/verkauf_warm.png }
                     else BildVerkaufKalt;   { bilder/verkauf_kalt.png }
  Delay(Warte div 2);

  k := 1;
  while k <= Kunden do
  begin
    Handel := Zufall(1, 10);
    Anzahl := Zufall(1, 3);                  { 1..2 Stück }
    Art    := Zufall(1, 8) - 1;              { 0..6 }
    Str(Anzahl:0, Eingabe);
    Kunde := 255;                            { 255 = niemand }
    case Art of
      0..3:                                  { Eis / Cola }
        if nKalt > 0 then
        begin
          Dec(nKalt);
          if Preis[BilligKalt] = MaxKalt then Flag := 0 else Flag := 8;
          Kunde := BilligKalt;
          if Handel > Flag then
          begin
            Kunde := Ord(Kalte[Zufall(1, Length(Kalte)+1)]) - 48;
            { zu teuer im Verhältnis zur Restnachfrage -> das Billigste }
            if Preis[Kunde] > 100 * nKalt then Kunde := BilligKalt;
          end;
        end;
      4:                                     { Zigaretten }
        if nRauch > 0 then begin Dec(nRauch); Kunde := 4 end;
      5..6:                                  { Bratwurst / Pommes }
        if nWarm > 0 then
        begin
          Dec(nWarm);
          if Preis[BilligWarm] = MaxWarm then Flag := 0 else Flag := 8;
          Kunde := BilligWarm;
          if Handel > Flag then
          begin
            Kunde := Ord(Warme[Zufall(1, Length(Warme)+1)]) - 48;
            if Preis[Kunde] > 100 * nWarm then Kunde := BilligWarm;
          end;
        end;
    end;

    if KeyPressed then
      if ReadKey = #0 then
        if ReadKey = #65 then ChefTaste;

    if Kunde >= 7 then Continue;             { zählt nicht als Kunde }

    s := 'KUNDE: ' + Eingabe + ' mal ' + Ware[Kunde] + ' bitte !';
    Meldung := s;
    VgaText((40 - Length(Meldung)) div 2, 23, $54, Meldung);
    Gewuenscht[Kunde] := Gewuenscht[Kunde] + Anzahl;
    if Lager[Kunde] = 0 then
    begin
      Meldung := 'Ausverkauft !  Sorry !';  VgaText(9, 24, $4C, Meldung);
      Anzahl := 0;
    end;
    if (Anzahl > Lager[Kunde]) and (Lager[Kunde] <> 0) then
    begin
      Meldung := 'Das ist das Letzte !';  VgaText(10, 24, $4C, Meldung);
      Anzahl := 1;
    end;
    Lager[Kunde] := Lager[Kunde] - Anzahl;
    Geld := Geld + Word(Preis[Kunde] * Anzahl);
    Verkauft[Kunde] := Verkauft[Kunde] + Anzahl;
    if Anzahl <> 0 then Inc(Bedient);
    Delay(Warte div 6);
    FillChar(Mem[$A000:0], $1400, 0);

    { Farbeffekt: Rot und Blau des DAC-Registers 255 tauschen }
    Regs.AX := $1015;  Regs.BX := $00FF;  Intr($10, Regs);
    n := Regs.CL;  Regs.CL := Regs.DH;  Regs.DH := n;
    Regs.AX := $1010;  Regs.BX := $00FF;  Intr($10, Regs);
    Inc(k);
  end;

  Delay(Warte);
  TextMode(CO80);
  if Geld < 1000000 then Tagesbericht;
  ZeigeHauptmenue;
end;

procedure Anleitung;                                             { 1B4D, F4 }
begin
  FensterOeffnen;
  TextColor(Blue);   WriteLn('ANLEITUNG:':20);
  TextColor(White);  WriteLn;
  Write('Als Besitzer  einer Imbissbude', 'ist  es  Ihr Ziel, in  wenigen',
        'Wochen  so  viel Geld  zu ver-', 'dienen, daß  Sie  getrost  die');
  WriteLn('Rente beantragen können.');
  Write('Das dies keine leichte Aufgabe', 'ist, versteht sich von selbst.');
  TextColor($82);                  { blinkend grün }
  WriteLn;  Write('TASTE DRÜCKEN':22);
  TastaturLeeren;  CursorVerstecken;  WarteTaste;  ClrScr;
  TextColor(Blue);   WriteLn('ANLEITUNG:':20);
  TextColor(White);  WriteLn;
  Write('Folgende  Umstände  müssen Sie');  WriteLn('in Betracht ziehen :');
  WriteLn('  * Temperatur');
  WriteLn('  * Wochentag bzw. Wochenende');
  WriteLn('  * Händlerangebote');
  WriteLn('  * Einkauf von Waren ist nur');
  WriteLn('    an Wochentagen möglich');
  TextColor($82);  WriteLn;  Write('TASTE DRÜCKEN':22);
  TastaturLeeren;  CursorVerstecken;  WarteTaste;
  FensterSchliessen;
end;

procedure Infos;                                                 { 1F68, F5 }
begin
  FensterOeffnen;
  TextColor(Blue);   WriteLn('INFOS:':18);
  TextColor(White);  WriteLn;
  WriteLn('   IMBISS PC - Version  5.4');
  WriteLn;
  Write(' geschrieben (c) März-Mai ''91');  WriteLn('       von Thomas Bauer');
  WriteLn;
  WriteLn('    PUBLIC DOMAIN SOFTWARE');
  WriteLn(' IDN: 001  Released: 27.05.91');
  TextColor($82);  WriteLn;  Write('TASTE DRÜCKEN':22);
  TastaturLeeren;  CursorVerstecken;  WarteTaste;  ClrScr;
  TextColor(Blue);   WriteLn('Herzlichen Dank an :':25);
  TextColor(White);  WriteLn;
  Write('Oliver Weindl  - Beta - Tester', 'Robert Weber   - er weiß warum',
        'Meine Mutter   - Speiß + Trank', 'Meinem PC      - für die Treue');
  WriteLn('Chio-Chips     - schmatz !!!');
  Write('Antenne Bayern ,  Led Zeppelin');
  WriteLn('  und Kim Basinger als Model');
  TextColor($82);  WriteLn;  Write('TASTE DRÜCKEN':22);
  TastaturLeeren;  CursorVerstecken;  WarteTaste;
  FensterSchliessen;
end;

procedure Stop;                                                  { 2290, F6 }
begin
  FensterOeffnen;
  TextColor(Blue);   WriteLn;  WriteLn('PROGRAMM STOP':22);
  TextColor(White);  WriteLn;  WriteLn('   <N>eustart  oder <D>os ?');  WriteLn;
  Write('Wählen Sie N um  das Spiel neuzu ', 'beginnen, oder D um ins DOS');
  WriteLn('       zurückzukehren.');
  TextColor($82);  WriteLn;  WriteLn(' Drücken Sie bitte N oder D !');
  TastaturLeeren;  CursorVerstecken;
  repeat
    WahlTaste := UpCase(ReadKey);
    if WahlTaste = #0 then
      if ReadKey = #65 then ChefTaste;
  until (WahlTaste = 'N') or (WahlTaste = 'D');
  FensterSchliessen;
  if WahlTaste = 'N' then Neustart := True
  else if WahlTaste = 'D' then
  begin
    FreeMem(BildPuffer, 64000);  FreeMem(PalPuffer, 768);
    Regs.AH := 0;  Regs.AL := AlterModus;  Intr($10, Regs);
    TextColor(White);  TextBackground(Black);
    SetIntVec($1B, AlterInt1B);
    WriteLn('Hey-ho, let''', 's go !');  WriteLn;
    Halt(0);
  end;
end;

procedure ChefTaste;                                             { 28AC, F7 }
{ "Boss-Key": zeigt eine Arbeitsmaske und tippt nach einer Weile selbst }
var
  Modus, Attr, AltX, AltY, c : Byte;
  wMin, wMax, Quelle, Groesse : Word;
  z, Laenge : LongInt;
  Txt : PChar;
  cx, cy : Byte;
  sx, sy : string[2];
begin
  TastaturLeeren;
  Regs.AH := $0F;  Intr($10, Regs);  Modus := Regs.AL;
  Regs.AH := 3;  Regs.BH := 0;  Intr($10, Regs);
  AltX := Regs.DL;  AltY := Regs.DH;
  Attr := TextAttr;  wMin := WindMin;  wMax := WindMax;
  if Modus = $13 then begin Quelle := $A000;  Groesse := 64000 end
                 else begin Quelle := $B800;  Groesse := 4000 end;
  Move(Mem[Quelle:0], BildPuffer^, Groesse);
  Regs.AX := $1017;  Regs.BX := 0;  Regs.CX := 256;
  Regs.ES := Seg(PalPuffer^);  Regs.DX := Ofs(PalPuffer^);  Intr($10, Regs);
  TextMode(CO80);  TextColor(LightGray);
  Move(Mem_ChefMaske, Mem[$B800:0], 4000);       { masken/chef_taste.txt }
  CursorVerstecken;
  z := 0;
  repeat Inc(z) until (z > 1000000) or KeyPressed;
  if not KeyPressed then
  begin
    if Random < 0.5 then begin Txt := @ChefText1; Laenge := $42E end
                    else begin Txt := @ChefText2; Laenge := $34B end;
    cx := 1;  cy := 1;
    for z := 0 to Laenge do
    begin
      Window(4, 2, 78, 20);  TextBackground(Blue);  GotoXY(cx, cy);
      c := Byte(Txt[z]);
      if c = 13 then Write(' '#13)
      else if c = 10 then Write(Chr(10):0)
      else Write(Chr(c), '█'#8);
      cx := WhereX;  cy := WhereY;
      Str(cx:0, sx);  Str(cy:0, sy);
      Window(1, 1, 80, 25);  TextBackground(Black);  GotoXY(1, 25);
      Write('Se', sx, ' Sp', sy, '  ');       { so im Original: X als "Se" }
      CursorVerstecken;
      Delay(Warte div 40);
    end;
    TastaturLeeren;
    repeat until KeyPressed;
  end;
  Regs.AH := 0;  Regs.AL := Modus;  Intr($10, Regs);
  Regs.AX := $1012;  Regs.BX := 0;  Regs.CX := 256;
  Regs.ES := Seg(PalPuffer^);  Regs.DX := Ofs(PalPuffer^);  Intr($10, Regs);
  WindMin := wMin;  WindMax := wMax;  TextAttr := Attr;
  Regs.AH := 2;  Regs.BH := 0;  Regs.DL := AltX;  Regs.DH := AltY;
  Intr($10, Regs);
  Move(BildPuffer^, Mem[Quelle:0], Groesse);
  TastaturLeeren;
end;

{ ---------------------------------------------------------- Hauptprogramm }

var
  gd, gm : Integer;
  Start, Ticks : LongInt;
  a, b : Byte;

begin                                                            { 316E }
  DelayEichen;
  LadeDaten;
  Mem[$40:$71] := 0;                       { BIOS-Break-Flag }
  Regs.AH := $12;  Regs.BL := $10;  Intr($10, Regs);
  DetectGraph(gd, gm);
  if (gd <> VGA) and (Regs.BL = $10) then
  begin
    ClrScr;
    WriteLn('Ich hab` weit und breit gesucht, konnte aber keine VGA-Karte entdecken.');
    WriteLn('Mein Tip: Günstige VGA - Karten gibt es bereits ab 199,- DM !');
    WriteLn;
    Halt(0);
  end;
  GetMem(BildPuffer, 64000);
  GetMem(PalPuffer, 768);
  Regs.AH := $0F;  Intr($10, Regs);  AlterModus := Regs.AL;

  { Rechnertempo messen: 256 x 256 Schleifendurchläufe }
  Start := MemL[0:$46C];
  i := 0;
  { Schleife wie im Original (1000:3271): die Wartezeit hängt von ihrem Tempo ab }
  asm
    mov byte ptr a, 0
    jmp @aussen
  @naechstesA:
    inc byte ptr a
  @aussen:
    mov byte ptr b, 0
    jmp @innen
  @naechstesB:
    inc byte ptr b
  @innen:
    mov ax, i
    inc ax
    mov i, ax
    cmp byte ptr b, 255
    jne @naechstesB
    cmp byte ptr a, 255
    jne @naechstesA
  end;
  Ticks := MemL[0:$46C] - Start;
  if Ticks < 1 then Ticks := 1 else if Ticks > 10 then Ticks := 9;
  Warte := (10 - Ticks) * 3000 div 7;

  GetIntVec($1B, AlterInt1B);
  SetIntVec($1B, @BreakAbfangen);
  TextMode(CO80);
  ZeigeTitel;  TastaturLeeren;  CursorVerstecken;  WarteTaste;

  repeat                                   { neues Spiel }
    InitSpiel;
    TastaturLeeren;  ZeigeHauptmenue;  FrageWochen;

    repeat
      ZeigeStatus;  TastaturLeeren;  CursorVerstecken;
      repeat WahlTaste := ReadKey until WahlTaste = #0;
      WahlTaste := ReadKey;
      case WahlTaste of
        #59 {F1}: if not KeinEinkauf then Einkauf;
        #60 {F2}: Preise;
        #61 {F3}: Verkauf;
        #62 {F4}: Anleitung;
        #63 {F5}: Infos;
        #64 {F6}: Stop;
        #65 {F7}: ChefTaste;
      end;
      { andere Tasten: weiter warten, solange Geld < 10.000 DM }

      if WahlTaste = #61 then              { nächster Tag }
      begin
        Inc(Tag);
        KeinEinkauf := Tag > 4;            { Wochenende }
        if Tag = 7 then
        begin
          Tag := 0;  Inc(Woche);  KeinEinkauf := False;
        end;
        Temperatur := Zufall(-9, 40);
      end;
    until Neustart
       or ((Woche = Wochen) and (Tag = 0))
       or (Geld >= 1000000);

    if not Neustart then
    begin
      { ------------------------------------------------- Spielende }
      Schnitt := Geld / Wochen / 100;      { DM pro Woche }
      TextColor(LightRed);  GotoXY(4, 2);
      WriteLn('            ', '│':0, '           ', '│':0, '            ',
              '│':0, '              ', '│':0, '          ');
      FensterOeffnen;
      if Geld < 1000000 then
      begin
        TextColor(Blue);   WriteLn;  WriteLn('DAS SPIEL IST ZU ENDE':26);
        TextColor(White);  WriteLn;
        WriteLn('In der Kasse sind  ', (Geld / 100):7:2, ' DM');
        WriteLn('Das sind pro Woche ', Schnitt:7:2, ' DM');
      end;
      TextColor(Yellow);  WriteLn;
      if Schnitt < 10 then
        WriteLn('      Da hilft nur eins:      ', ' Auswandern nach Australien ! ',
                '(gutes Exil für Imbissbuden !)');
      if (Schnitt >= 10) and (Schnitt < 50) then
        WriteLn('Wenn sie sich  in den nächsten', 'Wochen  nicht  nur  aus  Dosen',
                'ernähren wollen,so sollten Sie', 'sich etwas mehr anstrengen.');
      if (Schnitt >= 50) and (Schnitt < 100) then
        WriteLn('Ich  hoffe  Sie   haben  keine', 'Heiratspläne, denn Frauen sind',
                'ein teurer Luxus.');
      if (Schnitt >= 100) and (Schnitt < 500) then
        WriteLn('Sie haben gut verdient,aber in', 'diesen schweren Zeiten, werden',
                'Sie   sich  kaum   lange  über', 'Wasser halten können.');
      if (Schnitt >= 500) and (Schnitt < 750) then
        WriteLn('Das war eine gute Leistung !!!', 'Machen Sie ruhig so weiter und',
                'Sie können sich bald eine neue', 'Mikrowelle leisten.');
      if (Schnitt >= 750) and (Schnitt < 900) then
        WriteLn('Das war sehr gut !!!          ', 'Sie können  getrost  die Rente',
                'beantragen, und sich auf Hawai', 'zur Ruhe setzen.');
      if (Schnitt >= 900) and (Schnitt < 5000) then
        WriteLn('SPITZE! SUPER! PRIMA! PERFEKT!', 'Der neue Porsche  wird nächste',
                'Woche geliefert.');
      if Geld >= 1000000 then
      begin
        WriteLn;  WriteLn;
        WriteLn('Ich muß das Spiel abbrechen,da', 'die Kasse total überfüllt ist,',
                'und sich ihre Monetten bereits', 'auf dem Fußboden stapeln.');
      end;
      TastaturLeeren;  CursorVerstecken;
      repeat                               { nur F6 führt weiter }
        repeat WahlTaste := ReadKey until WahlTaste = #0;
        WahlTaste := ReadKey;
        if WahlTaste = #65 then ChefTaste;
      until WahlTaste = #64;
      FensterSchliessen;
      Stop;
    end;
  until False;
end.
