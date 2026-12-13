#include <stdio.h>

// Deklarasi Prototype Sub-Program
int inputPemakaian();
int hitungTagihan(int volume);
void cetakTagihan(int volume, int totalTagihan);

int main() {
    int volume;
    int totalTagihan;

    // 1. Tahap Input
    volume = inputPemakaian();

    // 2. Tahap Proses Hitung
    totalTagihan = hitungTagihan(volume);

    // 3. Tahap Output
    cetakTagihan(volume, totalTagihan);

    return 0;
}

// Function 1: Input & Validasi dengan while
int inputPemakaian() {
    int v;
    printf("Masukkan pemakaian air (dalam meter kubik): ");
    scanf("%d", &v);

    while (v < 0) {
        printf("Input tidak valid! Masukkan angka >= 0: ");
        scanf("%d", &v);
    }
    return v;
}

// Function 2: Perhitungan Tagihan
int hitungTagihan(int volume) {
    int total;
    if (volume <= 10) {
        total = volume * 2000;
    } else {
        total = (10 * 2000) + ((volume - 10) * 3500);
    }
    total = total + 10000;
    return total;
}

// Procedure: Menampilkan Hasil
void cetakTagihan(int volume, int totalTagihan) {
    printf("\n=== TAGIHAN AIR PDAM ===\n");
    printf("Volume Pemakaian : %d Meter kubik\n", volume);
    printf("Total Tagihan    : Rp%d\n", totalTagihan);
    printf("========================\n");
}