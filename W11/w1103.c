#include <stdio.h>

// Deklarasi Prototype Sub-Program
void inputDataKerja(int *jamNormal, int *jamLembur);
int hitungTotalUpah(int jamNormal, int jamLembur);
void cetakSlipUpah(int jamNormal, int jamLembur, int totalUpah);

int main() {
    int jamNormal;
    int jamLembur;
    int totalUpah;

    // 1. Tahap Input
    inputDataKerja(&jamNormal, &jamLembur);

    // 2. Tahap Proses Hitung
    totalUpah = hitungTotalUpah(jamNormal, jamLembur);

    // 3. Tahap Output
    cetakSlipUpah(jamNormal, jamLembur, totalUpah);

    return 0;
}

// Procedure 1: Input 2 data sekaligus
void inputDataKerja(int *jamNormal, int *jamLembur) {
    printf("Masukkan jam kerja normal (0-40): ");
    scanf("%d", jamNormal);
    while (*jamNormal < 0 || *jamNormal > 40) {
        printf("Input tidak valid! Masukkan angka 0-40: ");
        scanf("%d", jamNormal);
    }

    printf("Masukkan jam lembur (0-20): ");
	    scanf("%d", jamLembur);
    while (*jamLembur < 0 || *jamLembur > 20) {
        printf("Input tidak valid! Masukkan angka 0-20: ");
        scanf("%d", jamLembur);
    }
}

// Function: Hitung total upah
int hitungTotalUpah(int jamNormal, int jamLembur) {
    int upahNormal;
    int upahLembur;
    upahNormal = jamNormal * 25000;
    upahLembur = jamLembur * 40000;
    return upahNormal + upahLembur;
}

// Procedure: Menampilkan Slip Upah
void cetakSlipUpah(int jamNormal, int jamLembur, int totalUpah) {
    printf("\n=== SLIP UPAH MINGGUAN ===\n");
    printf("Jam Kerja Normal : %d jam\n", jamNormal);
    printf("Jam Lembur       : %d jam\n", jamLembur);
    printf("Total Upah       : Rp%d\n", totalUpah);
    printf("==========================\n");
}
