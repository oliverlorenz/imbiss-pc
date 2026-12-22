# FPC 3.2.2 als Cross-Compiler für 16-Bit-DOS (i8086, Speichermodell Huge)
FROM debian:trixie
RUN apt-get update && apt-get install -y --no-install-recommends fpc make nasm curl ca-certificates dosbox xvfb xauth xdotool imagemagick
RUN mkdir /fpc && cd /fpc && curl -fsSL -o s.tar.gz https://downloads.freepascal.org/fpc/dist/3.2.2/source/fpc-3.2.2.source.tar.gz && tar xzf s.tar.gz && rm s.tar.gz
RUN ln -s /usr/bin/nasm /usr/bin/msdos-nasm && cd /fpc/fpc-3.2.2 && make crossall crossinstall OS_TARGET=msdos CPU_TARGET=i8086 CROSSOPT="-WmHuge -CX -XX" INSTALL_PREFIX=/opt/fpc16 > /build.log 2>&1 || (tail -40 /build.log; false)
