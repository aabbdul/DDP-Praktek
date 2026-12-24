/* W1502 - Lengkapi tiga modul bertanda TODO dan ganti NIM pada nama berkas. */
#include <stdio.h>
#define KAPASITAS 30
#define BATAS 70.0f

typedef struct {
    char nim[10];
    float nilai;
} Mahasiswa;

int bacaNilai(Mahasiswa m[]);
void statistik(Mahasiswa m[], int n, float *rata, float *maks);
int hitungIteratif(Mahasiswa m[], int n);
int hitungRekursif(Mahasiswa m[], int n);
void tulisRekap(FILE *tujuan, int n, float rata, float maks, int iteratif, int rekursif);

int main() {
    Mahasiswa m[KAPASITAS];
    int n = bacaNilai(m);
    int iteratif, rekursif;
    float rata, maks;
    FILE *keluar;
    if (n == 0) {
        printf("Data tidak tersedia.\n");
        return 0;
    }
    statistik(m, n, &rata, &maks);
    iteratif = hitungIteratif(m, n);
    rekursif = hitungRekursif(m, n);
    tulisRekap(stdout, n, rata, maks, iteratif, rekursif);
    keluar = fopen("rekap_nilai.txt", "w");
    if (keluar == NULL) {
        printf("Berkas rekap tidak dapat dibuat.\n");
        return 1;
    }
    tulisRekap(keluar, n, rata, maks, iteratif, rekursif);
    fclose(keluar);
    return 0;
}

int bacaNilai(Mahasiswa m[]) {
    FILE *fp = fopen("nilai.txt", "r");
    int n = 0;
    if (fp == NULL) {
        return 0;
    }
    while (n < KAPASITAS && fscanf(fp, "%9s %f", m[n].nim, &m[n].nilai) == 2) {
        n++;
    }
    fclose(fp);
    return n;
}

/* main hanya memanggil statistik jika n > 0. */
void statistik(Mahasiswa m[], int n, float *rata, float *maks) {
    /* TODO 1. Gunakan while untuk menghitung rata-rata dan nilai tertinggi.
       Ganti dua nilai sementara berikut. */
    float total = 0.0f;
    *maks=m[0].nilai;
    int i = 0;
    while (i<n) {
        total+=m[i].nilai;
        
        if (m[i].nilai > *maks){
            *maks=m[i].nilai;
        }
        i++;
    }
    *rata=total/n;
}

int hitungIteratif(Mahasiswa m[], int n) {
    /* TODO 2. Hitung banyaknya nilai yang mencapai BATAS dengan while.
       Ganti nilai balik sementara berikut. */
    int itungbatas=0;
    int i=0;
    while (i<n){
        if (m[i].nilai>=BATAS){
            itungbatas+=1;
        }
        i++;
    }
    
    return itungbatas;
}

int hitungRekursif(Mahasiswa m[], int n) {
    /* TODO 3. Gunakan kondisi basis dan satu pemanggilan rekursif.
       Ganti nilai balik sementara berikut. */
    if (n==0){
        return 0;
    }
    return (m[n-1].nilai>=BATAS)+hitungRekursif(m, n-1);
}

void tulisRekap(FILE *tujuan, int n, float rata, float maks, int iteratif, int rekursif) {
    fprintf(tujuan, "Jumlah data = %d\n", n);
    fprintf(tujuan, "Rata-rata = %.2f\n", rata);
    fprintf(tujuan, "Tertinggi = %.2f\n", maks);
    fprintf(tujuan, "Mencapai batas (iteratif) = %d\n", iteratif);
    fprintf(tujuan, "Mencapai batas (rekursif) = %d\n", rekursif);
}
