// mencari total pembayaran
#include <stdio.h>

int main(){
	
	// kamus data
    int N, usia, tarif, i, total;
    total=0;

	// algoritma
	// mulai
    while(N > 5 || N < 1){
        printf("Masukkan jumlah pengunjung : ");
        scanf("%d", &N);
    }

    i = 1;

    while(i <= N){

        printf("\nPengunjung ke-%d\n", i);

		do{
		    printf("Masukkan usia : ");
        	scanf("%d", &usia);	
		}while(usia > 120 || usia < 0);

        if(usia >= 12){
            tarif = 20000;
        }else{
            tarif = 12000;
        }

        printf("usia: %d tahun\n", usia);
        printf("tarif: Rp%d\n", tarif);

        total += tarif;

        i++;
    }

    printf("\nJumlah pengunjung: %d\n", N);
    printf("Total pembayaran: Rp%d\n", total);
	
	// selesai
    return 0;
}

