#include <stdio.h>

void inputUsia(int *usia);
int HitungArif(int usia);
void TampilkanStruk(int nilaitarif);

int main(){
	
	int usia, tarif;

	inputUsia(&usia); // parse in = parsing by reference
	tarif = HitungArif(usia); // parse out
	TampilkanStruk(tarif); // parse out dari sisi main
	
	return 0;
}

void inputUsia(int *usia){
	do{
		printf("Masukkan Usia : ");
		scanf("%d", usia);
	} while (*usia<0 || *usia>120);
}
int HitungArif(int usia){
	if(usia>=12){
		return 20000;
	}else{
		return 12000;
	}
	
}
void TampilkanStruk(int nilaitarif){
	printf("Tarif: Rp%d\n", nilaitarif);
}
