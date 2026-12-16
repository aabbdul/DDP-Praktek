/* File        : date.c */
/* Deskripsi   : Unit realisasi (body) untuk keperluan ADT Date (Bahasa C) */
/* Pembuat     : Ade Chandra N (Adaptasi Bahasa C - Starter Mahasiswa DDP) */
/***************************/
/* BODY PRIMITIF DATE      */
/***************************/
#include <stdio.h>
#include <math.h>
#include "date.h"

/*********** Operasi Primitif ************/
void CreateDate (date * D)
/* Constructor Membentuk sebuah DATE, dengan nilai default adalah 01/01/1900 */
{
	SetTgl (1, &(* D));
	SetBln (1, &(* D));
	SetThn (1900, &(* D));
}

/******* Selector komponen **********/
int GetTgl (date D)
/* Mengambil bagian Tgl dari date */
{
	return(D.Tgl);
}

int GetBln (date D)
/* Mengambil bagian Bln dari date */
{
	return(D.Bln);
}

int GetThn (date D)
/* Mengambil bagian Thn dari date */
{
	return(D.Thn);
}

/****** Pengubah komponen ******/
void SetTgl (int NewTgl, date * D)
/* Memberi nilai untuk Tgl */
{
	(* D).Tgl = NewTgl;
}

void SetBln (int NewBln, date * D)
/* Memberi nilai untuk Bln */
{
	(* D).Bln = NewBln;
}

void SetThn (int NewThn, date * D)
/* Memberi nilai untuk Thn */
{
	(* D).Thn = NewThn;
}

/****** Kelompok Interaksi dengan I/O device, BACA/TULIS ******/
void BacaDate (date * D)
/* Membentuk DATE dari iTgl, iBln dan iThn yang dibaca dari keyboard */
{
	printf ("Tanggal : "); scanf("%d", &((* D).Tgl));
	printf ("Bulan   : "); scanf("%d", &((* D).Bln));
	printf ("Tahun   : "); scanf("%d", &((* D).Thn));
	if (! isValid(* D))
	{
		printf ("Data yang anda masukkan tidak valid ! jadi di reset\n");
		CreateDate (&(* D));
	}
}

boolean isValid(date D)
/* Memeriksa apakah suatu tanggal valid, yaitu dengan memperhatikan batas akhir per bulan */
{
	if ((GetThn(D) < 1900)||(GetThn(D) > 30000)||(GetBln(D) < 1) || (GetBln(D) > 12)||(GetTgl(D) < 1)||(GetTgl(D) > TglAkhir(D)))
		return (false);
	else
		return (true);
}

void PrintObj (date D)
/* Print nilai D dengan format dd/mm/yyyy */
{
	printf ("%d/%d/%d\n", GetTgl(D), GetBln(D), GetThn(D));
}

/****** Operator Relasional ******/
boolean isKabisat (date D)
/* Memeriksa apakah suatu tanggal adalah kabisat; Dipakai untuk bulan == 2 saja */
{
	return (((GetThn(D) % 4 != 0) || ((GetThn(D) % 100 == 0) && (GetThn(D) % 400 != 0)))? false : true);
}

/***** Predikat lain *******/
int TglAkhir (date D)
/* Memberikan tanggal terakhir dari sebuah bulan */
{
	if ((GetBln(D) == 1) || (GetBln(D) == 3) || (GetBln(D) == 5) || (GetBln(D) == 7)||(GetBln(D) == 8)||(GetBln(D) == 10) || (GetBln(D) == 12))
		return (31);
	else if ((GetBln(D) == 4)||(GetBln(D) == 6)||(GetBln(D) == 9)|| (GetBln(D) == 11))
		return (30);
	else
		return (isKabisat(D) ? 29 : 28);
}

/*********************************************************************/
/* AREA TUGAS MAHASISWA: LENGKAPI 3 MODUL LANJUTAN DI BAWAH INI      */
/* Gunakan primitif GetTgl, GetBln, GetThn, SetTgl, SetBln, SetThn,  */
/* TglAkhir, dan PrintObj yang sudah tersedia di atas!               */
/*********************************************************************/

void DateBefore (date D)
/* Menampilkan tanggal sebelumnya dari sebuah Date
   I.S. : Tanggal tertentu diketahui
   F.S. : Tanggal sebelumnya diketahui
   Hal yang perlu diketahui : Batas akhir tiap bulan dan jika Jan, Thn - 1
*/
{
	/* Kembangkan algoritma Anda di area ini */
	if ((GetTgl(D)==1)&&(GetBln(D)==1)){ 
		SetBln(12,&D);
		SetTgl(TglAkhir(D),&D);
		printf ("Tanggal Sebelumnya %d/%d/%d\n", GetTgl(D), GetBln(D), GetThn(D)-1);
	}else if(GetTgl(D)==1){
		SetBln(GetBln(D)-1,&D);
		SetTgl(TglAkhir(D),&D);
		printf ("Tanggal Sebelumnya %d/%d/%d\n", GetTgl(D), GetBln(D), GetThn(D));
	}else{
		printf ("Tanggal Sebelumnya %d/%d/%d\n", GetTgl(D)-1, GetBln(D), GetThn(D));
	}
}

void NextDate (date D)
/* Menampilkan tanggal berikutnya dari sebuah Date
   I.S. : Tanggal tertentu diketahui
   F.S. : Tanggal berikutnya diketahui
   Hal yang perlu diketahui : Batas akhir tiap bulan dan jika Des, Thn + 1
*/
{
	/* Kembangkan algoritma Anda di area ini */
	if ((GetTgl(D)==31)&&(GetBln(D)==12)){ 
		SetBln(1,&D);
		SetTgl(1,&D);
		printf ("Tanggal Setelahnya %d/%d/%d\n", GetTgl(D), GetBln(D), GetThn(D)+1);
	}else if(GetTgl(D)==TglAkhir(D)){
		SetBln(GetBln(D)+1,&D);
		SetTgl(1,&D);
		printf ("Tanggal Setelahnya %d/%d/%d\n", GetTgl(D), GetBln(D), GetThn(D));
	}else{
		printf ("Tanggal Setelahnya %d/%d/%d\n", GetTgl(D)+1, GetBln(D), GetThn(D));
	}
}

void SelisihDate (date D1, date D2)
/* Menampilkan selisih dua tanggal
   I.S. : 2 buah Tanggal tertentu diketahui
   F.S. : Tampil selisih dua buah tanggal
*/
{
	/* Kembangkan algoritma Anda di area ini */
	
	// Kalo yang disuruh emang CUMA TANGGALNYA aja (gw ga tau anjay)
	if(GetTgl(D1)>GetTgl(D2)){
		printf("Selisih dua tanggal (secara harfiah tanggal/hari) adalah : %d hari", GetTgl(D1)-GetTgl(D2));
	}
	else{
		printf("Selisih dua tanggal (secara harfiah tanggal/hari) adalah : %d hari", GetTgl(D2)-GetTgl(D1));
	}
	
	// Kalo sama bulan dan tahunnya (dalam satuan hari)
	date n;
	int hari = 0;
	// buat ngurutin atau cek dari tanggal yg paling kecil, biar nanti diloopnya tinggal maju aja ngitungnya. ga bisa ngitung mundur jir
	if ((GetThn(D1)>GetThn(D2)) || (GetThn(D1)==GetThn(D2)&&GetBln(D1)>GetBln(D2)) || (GetThn(D1)==GetThn(D2)&&GetBln(D1)==GetBln(D2)&&GetTgl(D1)>GetTgl(D2))){
		n = D1;
		D1 = D2;
		D2 = n;
	}
	while(GetTgl(D1)!=GetTgl(D2) || GetBln(D1)!=GetBln(D2) || GetThn(D1)!=GetThn(D2)){
		
		if (GetTgl(D1)<TglAkhir(D1)){
			SetTgl(GetTgl(D1)+1,&D1);
		}else{
			SetTgl(1,&D1);
			if (GetBln(D1)<12){
				SetBln(GetBln(D1)+1,&D1);
			}else{
				SetBln(1,&D1);
				SetThn(GetThn(D1)+1,&D1);
			}
		}
		hari++;
	}
	// gatau ah pusing
	printf("\nSelisih dua tanggal keseluruhan adalah : %d hari\n", hari);
}
