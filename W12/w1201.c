#include <stdio.h>

// Deklarasi Prototype Sub-Program
int inputPemakaian();
int hitungTagihan(int volume);
void cetakTagihan(int volume, int totalTagihan);
void simpanStrukFile(int volume, int totalTagihan);
void bacaRiwayatFile(); // Diubah: tidak perlu parameter

int main() {
    int volume;
    int totalTagihan;

    // 1. Tahap Input
    volume = inputPemakaian();

    // 2. Tahap Proses Hitung
    totalTagihan = hitungTagihan(volume);

    // 3. Tahap Output
    cetakTagihan(volume, totalTagihan);

    // 4. Simpan struk
    simpanStrukFile(volume, totalTagihan);
    
    // 5. Baca riwayat
    bacaRiwayatFile();

    return 0;
}

// Function 1: Input & Validasi dengan while (Tetap)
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

// Function 2: Perhitungan Tagihan (Tetap)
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

// Procedure: Menampilkan Hasil (Tetap)
void cetakTagihan(int volume, int totalTagihan) {
    printf("\n=== TAGIHAN AIR PDAM ===\n");
    printf("Volume Pemakaian : %d Meter kubik\n", volume);
    printf("Total Tagihan : Rp%d\n", totalTagihan);
    printf("========================\n");
}

// Procedure: Menyimpan Struk File (Tetap)
void simpanStrukFile(int volume, int totalTagihan) {
    FILE *fp = fopen("riwayat_pdam.txt", "a");
    if (fp != NULL) {
        fprintf(fp, "Volume: %d m3 | Total Tagihan: Rp%d\n", volume, totalTagihan);
        fclose(fp);
        printf("[Info] Transaksi berhasil diarsipkan ke riwayat_pdam.txt\n");
    }
}

// Procedure: Membaca Riwayat File (Diperbaiki)
void bacaRiwayatFile() {
    FILE *fp = fopen("riwayat_pdam.txt", "r");
    int n = 1;
    int volume, totalTagihan;

    if (fp == NULL) {
        printf("File riwayat_pdam.txt tidak ditemukan!\n");
        return;
    }

    printf("\n=== RIWAYAT TRANSAKSI ===\n");
    while (fscanf(fp, "Volume: %d m3 | Total Tagihan: Rp%d\n", &volume, &totalTagihan) != EOF) {
        printf("%d. Volume: %d m3 | Total Tagihan: Rp%d\n", n, volume, totalTagihan);
        n++;
    }
    
    fclose(fp);
}

