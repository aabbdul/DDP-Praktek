/* Menampilkan status pengembalian setiap alat, menghitung jumlah
pengembalian yang terlambat, dan merekap total denda.
*/

#include <stdio.h>
#define KAPASITAS 30

typedef struct {
    char kode[4];
    int batasPinjam;
    int lamaPemakaian;
    int hariTerlambat;
    int denda;
} Alat;

int bacaPinjam(Alat l[]);
int hitungAlat(Alat l[], int n);
int hitungTotalTerlambat(Alat l[], int n);
int totalDenda(Alat l[], int n);
void tulisRekap(FILE *tujuan, Alat l[], int n, int telat, int denda);

int main() {
    Alat l[KAPASITAS];
    int n = bacaPinjam(l);
    int telat, denda;
    FILE *keluar;
    if (n == 0) {
        printf("Data tidak tersedia.\n");
        return 0;
    }
    hitungAlat(l,n);
    telat=hitungTotalTerlambat(l,n);
    denda=totalDenda(l,n);
    tulisRekap(stdout, l, n, telat, denda);
    keluar = fopen("rekap_nilai.txt", "w");
    if (keluar == NULL) {
        printf("Berkas rekap tidak dapat dibuat\n");
        return 1;
    }
    tulisRekap(keluar, l, n, telat, denda);
    fclose(keluar);
    return 0;
}

int bacaPinjam(Alat l[]) {
    FILE *fp = fopen("pinjam.txt", "r");
    int n = 0;
    if (fp == NULL) {
        return 0;
    }
    while (n < KAPASITAS && fscanf(fp, "%s %d %d", l[n].kode, &l[n].batasPinjam, &l[n].lamaPemakaian)!=EOF) {
        n++;
    }
    fclose(fp);
    return n;
}

int hitungAlat(Alat l[], int n){
    int i;
    i=0;
    while (i<n){
        if (l[i].lamaPemakaian>l[i].batasPinjam){
            l[i].hariTerlambat=l[i].lamaPemakaian-l[i].batasPinjam;
        }else{
            l[i].hariTerlambat=0;
        }
        l[i].denda=2000*l[i].hariTerlambat;
        i++;
    }
}

int hitungTotalTerlambat(Alat l[], int n){
    int i;
    int itung;
    itung=0;
    i=0;
    while (i<n){
        if (l[i].hariTerlambat>0){
            itung+=1;
        }
        i++;
    }
    return itung;
}

int totalDenda(Alat l[], int n){
    if (n==0){
        return 0;
    }
    return l[n-1].denda+totalDenda(l,n-1);
}

void tulisRekap(FILE *tujuan, Alat l[], int n, int telat, int denda) {

    int i = 0;
    fprintf(tujuan, "%-6s %-10s %9s %7s\n", "Kode", "Status", "HariTelat", "Denda");
    while (i < n) {
        fprintf(tujuan, "%-6s ", l[i].kode);
        if (l[i].hariTerlambat > 0) {
            fprintf(tujuan, "%-10s ", "TERLAMBAT");
        } else {
            fprintf(tujuan, "%-10s ", "TEPAT");
        }
        fprintf(tujuan, "%5d %11d\n", l[i].hariTerlambat, l[i].denda);
        i++;
    }
    fprintf(tujuan, "Jumlah data = %d\n", n);
    fprintf(tujuan, "Total Terlambat = %d\n", telat);
    fprintf(tujuan, "Total Denda = %d\n", denda);
}