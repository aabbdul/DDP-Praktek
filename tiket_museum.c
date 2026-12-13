#include <stdio.h>

int main(){
	
	int usia, tarif;
	
	tarif = 0;
	printf("Masukkan Usia : ");
	scanf("%d", &usia);
	if(usia>=17){
		tarif=25000;
	}else{
		tarif=15000;
	}
	
	printf("Tarif: Rp%d\n", tarif);
	return 0;
}
