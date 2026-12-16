#include <stdio.h>

struct Mahasiswa {
    char NIM[10];
    char nama[50];
    float nilai;
};

void inputMhs(struct Mahasiswa *m);
void cetakSemua(struct Mahasiswa m[], int n);

int main() {
    struct Mahasiswa m[32];
    int i,n;
    printf("Masukkan jumlah mahasiswa (1-30): ");
    scanf("%d",&n);
    
    while (n<1||n>30){
    	printf("Jumlah tidak valid! Ulangi (1-30) : ");
    	scanf("%d",&n);
	}
    
    i=0;
    do{
    	printf("\n===Input mahasiswa ke-%d===\n",i+1);
    	inputMhs(&m[i]);
    	i++;
	}while (i<n);
	
    cetakSemua(m,n);
    return 0;
}

void inputMhs(struct Mahasiswa *m) {
	printf("NIM : ");
    scanf("%s", m->NIM);
    printf("Nama : ");
    scanf(" %[^\n]", m->nama);
    printf("Nilai : ");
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
