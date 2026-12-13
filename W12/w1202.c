#include <stdio.h>

// Deklarasi Prototype Sub-Program
int bacaFileNilai(float nilai[]);
float hitungRataRata(float nilai[], int n);
float cariNilaiTertinggi(float nilai[], int n);
void cetakRekapNilai(float nilai[], int n, float rata, float maks);
void simpanRekap(int n, float rata, float maks);

int main() {
    float daftarNilai[30];
    float rata;
    int bacaFileN;
    float maks;

    // Input jumlah mahasiswa

    // 1. Tahap Input
    bacaFileN = bacaFileNilai(daftarNilai);

    // 2. Tahap Proses
    rata = hitungRataRata(daftarNilai, bacaFileN);
    maks = cariNilaiTertinggi(daftarNilai, bacaFileN);

    // 3. Tahap Output
    cetakRekapNilai(daftarNilai, bacaFileN, rata, maks);
    
    simpanRekap(bacaFileN, rata, maks);

    return 0;
}

// Procedure 1: Mengisi array sebanyak n data
int bacaFileNilai(float nilai[]) {
    FILE *fp = fopen("daftar_nilai.txt", "r");
    int n = 0;

    if (fp == NULL) {
        printf("File daftar_nilai.txt tidak ditemukan!\n");
        return 0;
    }

    // Baca data selama belum EOF & kapasitas array < 30
    while (n < 30 && fscanf(fp, "%f", &nilai[n]) != EOF) {
        n++;
    }

    fclose(fp);
    return n; // Mengembalikan banyaknya data terbaca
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
        printf("Data ke-%d : %.2f\n", i + 1, nilai[i]);
        i = i + 1;
    }
    printf("-------------------------\n");
    printf("Jumlah data : %d\n", n);
    printf("Rata-rata kelas : %f\n", rata);
    printf("Nilai tertinggi : %f\n", maks);
    printf("=========================\n");
}

void simpanRekap(int n, float rata, float maks) {
    FILE *fp = fopen("hasil_rekap.txt", "a");

	if (fp != NULL) {
	    fprintf(fp,
	        "-------------------------\n"
	        "Jumlah data : %d\n"
	        "Rata-rata kelas : %f\n"
	        "Nilai tertinggi : %f\n"
	        "=========================\n",
	        n, rata, maks);
	    fclose(fp);
	}

        printf("[Info] Transaksi berhasil diarsipkan ke hasil_rekap.txt\n");
}
