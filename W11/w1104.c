#include <stdio.h>

// Deklarasi Prototype Sub-Program
void inputDaftarNilai(float nilai[], int n);
float hitungRataRata(float nilai[], int n);
float cariNilaiTertinggi(float nilai[], int n);
void cetakRekapNilai(float nilai[], int n, float rata, float maks);

int main() {
    float daftarNilai[30];
    int n;
    float rata;
    float maks;

    // Input jumlah mahasiswa
    printf("Masukkan jumlah mahasiswa (1-30): ");
    scanf("%d", &n);
    while (n < 1 || n > 30) {
        printf("Input tidak valid! Masukkan angka 1-30: ");
        scanf("%d", &n);
    }

    // 1. Tahap Input
    inputDaftarNilai(daftarNilai, n);

    // 2. Tahap Proses
    rata = hitungRataRata(daftarNilai, n);
    maks = cariNilaiTertinggi(daftarNilai, n);

    // 3. Tahap Output
    cetakRekapNilai(daftarNilai, n, rata, maks);

    return 0;
}

// Procedure 1: Mengisi array sebanyak n data
void inputDaftarNilai(float nilai[], int n) {
    int i;
    i = 0;
    while (i < n) {
        printf("Nilai mahasiswa ke-%d (0-100): ", i + 1);
        scanf("%f", &nilai[i]);
        while (nilai[i] < 0 || nilai[i] > 100) {
            printf("Input tidak valid! Masukkan nilai 0-100: ");
            scanf("%f", &nilai[i]);
        }
        i = i + 1;
    }
}

// Function 1: Menghitung rata-rata
float hitungRataRata(float nilai[], int n) {
    int i;
    float jumlah;
    i = 0;
    jumlah = 0;
    while (i < n) {
        jumlah = jumlah + nilai[i];
        i = i + 1;
    }
    return jumlah / n;
}

// Function 2: Mencari nilai tertinggi
float cariNilaiTertinggi(float nilai[], int n) {
    int i;
    float maks;
    maks = nilai[0];
    i = 1;
    while (i < n) {
        if (nilai[i] > maks) {
            maks = nilai[i];
        }
        i = i + 1;
    }
    return maks;
}

// Procedure 2: Menampilkan rekap
void cetakRekapNilai(float nilai[], int n, float rata, float maks) {
    int i;
    printf("\n=== REKAP NILAI UJIAN ===\n");
    i = 0;
    while (i < n) {
        printf("Mahasiswa ke-%d : %.2f\n", i + 1, nilai[i]);
        i = i + 1;
    }
    printf("-------------------------\n");
    printf("Rata-rata kelas : %f\n", rata);
    printf("Nilai tertinggi : %f\n", maks);
    printf("=========================\n");
}