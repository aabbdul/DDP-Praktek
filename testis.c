#include<stdio.h>
int main(){
	// kamus data;
	char nigga[25][25];
	int i,j,n,tengah;
	
	// Algoritma
	// Mulai
	printf("Masukkan nilai n : ");
	scanf("%d", &n);
	tengah=(n/2);
	i=0;
	while (i<n)
	{
		j=0;
		while(j<n){
			if (j==tengah || (i<=tengah && j>=tengah-i && j<=tengah+i)){
				nigga[i][j]='*';
			}
			else if ((i>tengah) && (j>=tengah-n+1+i) && (j<=tengah+n-1-i)){
				nigga[i][j]='*';
			}
			else{
				nigga[i][j]=' ';
			}
			printf("%c", nigga[i][j]);
			j++;
		}
		i++;
		printf("\n");
	}
	//Selesai
	return 0;
}
