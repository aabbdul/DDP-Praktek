#include "mahasiswa.h"

void inputMhs(struct Mahasiswa *m) {
	printf("NIM\t: ");
    scanf("%s", m->NIM);
    printf("Nama\t: ");
    scanf(" %[^\n]", m->nama);
    printf("Nilai\t: ");
    scanf("%f", &m->nilai);
}

void cetakSemua(struct Mahasiswa m[], int n) {
	printf("\n===Daftar Nilai Mahasiswa===\n");
    int i = 0;
    while (i < n) {
        printf("%s (%s) : %.2f\n", m[i].NIM, m[i].nama, m[i].nilai);
        i++;
    }
}
