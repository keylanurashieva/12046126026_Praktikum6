#include <stdio.h>

int main() {
    int nim[10];
    int kunci, ketemu = 0, posisi = -1;
    int i;

    printf("=== PENCARIAN DATA MAHASISWA ===\n");
    printf("Masaukan 10 NIM Mahasiswa: \n");
    for (i = 0; i < 10; i++) {
        printf("NIM ke-%d   : ", i + 1);
        scanf("%d", &nim[i]);
    }

    printf("\nMasukan NIM yang ingin dicari    : ");
    scanf("%d", &kunci);

    for (i = 0; i < 10; i++) {
        if (nim[i] == kunci) {
            ketemu = 1 ;
            posisi = i ;
            break;
        }
    }

    if (ketemu) {
        printf("NIM %d ditemukan di posisi ke-%d (indeks %d). \n", kunci, posisi + 1, posisi);
    }
    else {
        printf("NIM %d tidak ditemukan dalam daftar.\n", kunci);
    }
     return 0;
}