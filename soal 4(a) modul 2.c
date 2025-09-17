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

int main()
{
    int b;
    int x;
    int c; 
    float z = 0.5;
    float y;

    printf("Nilai b: ");
    scanf("%d", &b);
    printf("Nilai x: ");
    scanf("%d", &x);
    printf("nilai c: ");
    scanf("%d", &c);

    y = b*x*x + z*x - c;
    printf("Hasil = %.2f", y);

    return 0;
}