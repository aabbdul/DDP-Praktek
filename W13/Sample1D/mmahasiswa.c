#include "mahasiswa.h"

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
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
