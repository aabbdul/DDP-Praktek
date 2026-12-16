#include <stdio.h>

struct Mahasiswa {
    char NIM[10];
    char nama[50];
    float nilai;
};

void inputMhs(struct Mahasiswa *m);
void cetakSemua(struct Mahasiswa m[], int n);
