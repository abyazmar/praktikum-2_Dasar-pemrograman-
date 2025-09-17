1000/*
  Nama   : [Habibi Mulya Asmara]
  NIM    : []
  Kelas  : [2 Mekatronika A]
  Praktik: 1 – Pengantar Konsep Pemrograman
  Tugas  : [P2]
  Deskripsi singkat: [Memahami program dasar C]
  Tanggal: [27 Agustus 2025]
*/

#include <stdio.h>

int main()
{
    int x;
    int z; 
    int a;
    float b = 0.3;
    float y;

    printf("Nilai x: ");
    scanf("%d", &x);
    printf("Nilai z: ");
    scanf("%d", &z);
    printf("nilai a: ");
    scanf("%d", &a);

    y = (b * x * z) / (2 * a);
    printf("Hasil = %.2f", y);

    return 0;
}