#include <stdio.h>
int main() {
    
    // Kamus Data
    char MatriksY[7][4];
    int i, j;

    // Algoritma
    // Mulai
    i=0;
    while (i<7) {
        j=0;
        while (j<4) {
            if ((i<=3 && j>=3-i) || (i>3 && j>=i-3)) {
                MatriksY[i][j] = 'x';
            } else {
                MatriksY[i][j] = ' ';
            }

            printf("%c", MatriksY[i][j]);
            j++;
        }

        printf("\n");
        i++;
    }

    // Selesai
    return 0;
}