#include<stdio.h>
int main(){
	// kamus data
	int MatriksX[7][4];
	int i,j;
	int perulangan=0;

	i=0;
	while (i<7)
	{	
		j=0;
		while (j<4)
		{	
			if (i<3 && j<=i)
			{
				MatriksX[i][j]=(i+1)*(j+1);
				printf("%d\t",MatriksX[i][j]);
			}else if (i>2 && j<=6-i)
			{	
				MatriksX[i][j]=(7-i)*(j+1);
				printf("%d\t",MatriksX[i][j]);
			}else{
				printf("?\t");
			}
			j++;
			perulangan++;
		}
		printf("\n");
		i++;
	}
	
	printf("\nTotal Perulangan : %d", perulangan);
	//Selesai
	return 0;
}
//  i  j
// [4][3]
// [5][2], [5][3]
// [6][1], [6][2], [6][3]
