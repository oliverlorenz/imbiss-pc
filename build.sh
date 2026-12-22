#!/bin/sh
# Übersetzt src/imbiss.pas nach build/NEU.exe.
#   ./build.sh       nur übersetzen
#   ./build.sh run   übersetzen und in DOSBox starten
set -e
cd "$(dirname "$0")"
docker image inspect imbiss-fpc16 >/dev/null 2>&1 || docker build -t imbiss-fpc16 - < tools/Dockerfile
mkdir -p build
iconv -f utf-8 -t cp437 src/imbiss.pas > build/NEU.PAS   # DOS-Zeichensatz
cp original/IMBISS.EXE build/                            # Bilder und Masken
docker run --rm -v "$PWD/build":/w -w /w -u "$(id -u):$(id -g)" imbiss-fpc16 \
  /opt/fpc16/lib/fpc/3.2.2/ppcross8086 -n -B -Tmsdos -WmHuge -CX -XX \
  '-Fu/opt/fpc16/lib/fpc/3.2.2/units/msdos/*' NEU.PAS
if [ "$1" = run ]; then exec dosbox build/NEU.exe; fi
