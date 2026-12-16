/* Nama File   : mdate.c */
/* Deskripsi   : Main Driver untuk menggunakan & menguji unit ADT Date (Bahasa C)
                 yang ada di date.h dan date.c */
/* Pembuat     : Ade Chandra Nugraha (Adaptasi Bahasa C - Starter Mahasiswa DDP) */
#include <stdio.h>
#include "date.h"

/* P R O G R A M   U T A M A */
int main()
{
	date D1, D2, D3, D4;
	char lagi = 'y';

	/* Algoritma : Procedure yang isi body-nya memanggil seluruh fitur ADT Date */
	do
	{
		printf("\n===============================================\n");
		printf("          PENGUJIAN UNIT ADT-DATE (.c)\n");
		printf("===============================================\n");

		CreateDate (&D1);
		printf ("Hasil CreateDate (&D1), maka D1 bernilai : ");
		PrintObj (D1);

		SetTgl(27, &D2);
		SetBln(12, &D2);
		SetThn(1972, &D2);
		printf("Setelah perintah Set dilakukan, maka D2 bernilai : ");
		PrintObj (D2);

		printf("\n--- Input Tanggal D3 ---\n");
		BacaDate (&D3);
		printf("Setelah perintah BacaDate(&D3), maka D3 bernilai : ");
		PrintObj (D3);

		/* Test terhadap operator Relasional */
		if (GetBln(D3) == 2)
		{
			if (isKabisat(D3))
				printf("Tahun %4d adalah tahun kabisat\n", GetThn(D3));
			else
				printf("Tahun %4d bukan tahun kabisat\n", GetThn(D3));
		}

		DateBefore (D3);
		NextDate (D3);

		printf("\n--- Input Tanggal D4 ---\n");
		BacaDate (&D4);
		printf("Setelah perintah BacaDate(&D4), maka D4 bernilai : ");
		PrintObj (D4);
		printf("\n");

		SelisihDate(D3, D4);

		printf("\nCoba lagi ? (y/t) : ");
		scanf(" %c", &lagi);
	} while (lagi != 't' && lagi != 'T');

	return 0;
}
