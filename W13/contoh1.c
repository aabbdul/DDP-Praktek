#include <stdio.h>

// Leher
typedef struct{
	int x;
	int y;
	char z[10];
}contoh;

int main(){
	
	// Tipe data    namaVar
		
	    contoh      Label;
	
	Label.x = 5;
	printf("Nilai subvar x = %d", Label.x);
	
	return 0;
}
