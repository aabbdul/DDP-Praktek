#include<stdio.h>
float hitungNilaiAkhir(float tugas, float ets, float eas);
char tentukanMutu(float na);
void tampilkanHasil(float na, char mutu);

int main(){
	float tugas, ets, eas, Nilai_akhir;
	char predikat;
	do{
		printf("\nMasukkan Nilai Tugas: ");
		scanf("%f", &tugas);
		printf("Masukkan Nilai ets: ");
		scanf("%f", &ets);
		printf("Masukkan Nilai eas: ");
		scanf("%f", &eas);
	}while((tugas<0 || tugas>100) || (ets<0 || ets>100) || (eas<0 || eas>100));
	
	Nilai_akhir=hitungNilaiAkhir(tugas, ets, eas);
	predikat = tentukanMutu(Nilai_akhir);
	tampilkanHasil(Nilai_akhir, predikat);
	
	return 0;
}

float hitungNilaiAkhir(float tugas, float ets, float eas){
	return (0.3*tugas)+(0.3*ets)+(0.4*eas);
}

char tentukanMutu(float na){
	if(na>=80){
		return 'A';
	}else if(na>=70){
		return 'B';
	}else if(na>=60){
		return 'C';
	}else{
		return 'D';
	}
}

void tampilkanHasil(float na, char mutu){
	printf("\nCetak Nilai Akhir = %f, mutu = %c\n", na, mutu);
}