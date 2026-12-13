#include<stdio.h>
int main(){
	// kamus data
	char Huruf[26] = {
	    'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 
		'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'
	};

	int i=0;
	int j=1;	
	
	//Begin
	while(i<=26){
		printf("Huruf Ke-%d: %c\n",i,Huruf[i]);
		j++;
		i=j+i;
	}
	//Selesai
	return 0;
}
