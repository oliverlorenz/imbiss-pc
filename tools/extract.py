import struct,zlib,re
import os,sys
os.chdir(os.path.join(os.path.dirname(os.path.abspath(__file__)),'..'))
d=open('original/IMBISS.EXE','rb').read(); H=197*16
os.makedirs('assets/bilder',exist_ok=True); os.makedirs('assets/masken',exist_ok=True)
def png(fn,w,h,rgb):
    def ch(t,b): return struct.pack('>I',len(b))+t+b+struct.pack('>I',zlib.crc32(t+b))
    raw=b''.join(b'\0'+rgb[y*w*3:(y+1)*w*3] for y in range(h))
    open(fn,'wb').write(b'\x89PNG\r\n\x1a\n'+ch(b'IHDR',struct.pack('>IIBBBBB',w,h,8,2,0,0,0))+ch(b'IDAT',zlib.compress(raw))+ch(b'IEND',b''))
for n,seg in [('verkauf_kalt',0x800),('verkauf_warm',0x17d8),('preise',0x27b0),('einkauf',0x3788)]:
    b=H+seg*16; pal=d[b+0x7f:b+0x37f]; assert max(pal)<64
    png(f'assets/bilder/{n}.png',320,200,b''.join(bytes((v<<2)|(v>>4) for v in pal[p*3:p*3+3]) for p in d[b+0x37f:b+0x37f+64000]))
for n,o in [('hauptmenue',0x39f6),('titel',0x68d6),('tagesbericht',0x4996),('chef_taste',0x5936)]:
    s=d[H+o:H+o+4000:2].decode('cp437')
    open(f'assets/masken/{n}.txt','w').write('\n'.join(s[i:i+80].replace('\0',' ').rstrip() for i in range(0,2000,80))+'\n')
for n,o,l in [('chef_text1',0x7876,0x42f),('chef_text2',0x7caa,0x34c)]:
    open(f'assets/masken/{n}.txt','w').write(d[H+o:H+o+l].decode('cp437').replace('\r\n','\n').replace('\r','\n'))
