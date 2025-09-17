/*
  Nama   : [Habibi Mulya Asmara]
  NIM    : [4124600028]
  Kelas  : [2 Mekatronika A]
  Praktik: 1 – Pengantar Konsep Pemrograman
  Tugas  : [P2]
  Deskripsi singkat: [Memahami program dasar C]
  Tanggal: [27 Agustus 2025]
*/
#include <stdio.h>

int main() {
    int x;

    // (a) x = (2+3) - 10*2:
    x = (2+3)-10*2;
    printf("Hasil(a)x=(2+3)-10*2=%d\n",x);
    
    // (b) x = (2+3) - (10*2):
    x = (2+3)-(10*2);
    printf("Hasil(b)x=(2+3)-(10*2)=%d\n",x);

    // (c) x = 10 % 3 * 2 + 1;
    x = 10 % 3 * 2 + 1;
    printf("Hasil(c)x=10%%3*2+1=%d\n",x);

    return 0;
}