#include <stdio.h>

int main(){
	
	int N,i,j,k;
	
	while(N>5 || N<1){
		printf("Masukkan N : ");
		scanf("%d", &N);
	printf("N = %d\n",N);
	}
	
	printf("\n=====FOR LOOP=====");
	for(i=1;i<=N;i++){
		printf("\nAngka ke-%d",i);
	}
	
	printf("\n=====WHILE LOOP=====");
	j = 1;
	while(j <= N){
	    printf("\nAngka ke-%d", j);
	    j++;
	}
	
	printf("\n=====DO WHILE LOOP=====");
	k = 1;
	do {
	    printf("\nAngka ke-%d", k);
	    k++;
	} while(k <= N);
	
	return 0;
}
