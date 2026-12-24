/* W1501 - Ganti NIM pada nama berkas. Lengkapi fungsi bertanda TODO. */
#include <stdio.h>

int jumlahIteratif(int a[], int n);
int jumlahRekursif(int a[], int n);

int main() {
    int a[4] = {4, 7, 2, 5};
    int uji[4] = {0, 1, 3, 4};
    int i = 0;
    int n;
    int iteratif;
    int rekursif;
    while (i < 4) {
        n = uji[i];
        iteratif = jumlahIteratif(a, n);
        rekursif = jumlahRekursif(a, n);
        printf("n = %d   Iteratif = %d   Rekursif = %d\n",
               n, iteratif, rekursif);
        i++;
    }
    return 0;
}

int jumlahIteratif(int a[], int n) {
    int i = 0;
    int total = 0;
    while (i < n) {
        total = total + a[i];
        i++;
    }
    return total;
}

int jumlahRekursif(int a[], int n) {
    /* TODO 1. Tentukan kondisi basis sebelum membaca elemen array.
       TODO 2. Gunakan satu elemen dan hasil pemanggilan untuk n - 1.
       Ganti nilai balik sementara di bawah ini. */
    if (n==0){
        return 0;
    }
    
    return a[n-1]+jumlahRekursif(a,n-1);
}
