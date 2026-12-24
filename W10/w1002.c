#include<stdio.h>

int HitungSubtotal(int harga, int qty);
int HitungDiskon(int Subtotal, int qty);
void CetakNota(int Subtotal, int diskon, int TotalAkhir);

int main(){
	int Harga_satuan, Jumlah_Beli, Subtotal, diskon, TotalAkhir;
    do{
        printf("\nMasukkan Harga satuan : ");
        scanf("%d", &Harga_satuan);
        printf("Masukkan Jumlah Beli : ");
        scanf("%d", &Jumlah_Beli);

        if (Harga_satuan<=0||Jumlah_Beli<=0){
            printf("\nHarga satuan atau Jumlah beli harus lebih dari 0\n");
        }
    } while (Harga_satuan<=0||Jumlah_Beli<=0);

	Subtotal =	HitungSubtotal(Harga_satuan, Jumlah_Beli);
	diskon = HitungDiskon(Subtotal, Jumlah_Beli);
	CetakNota(Subtotal, diskon, TotalAkhir);
	return 0;
}
int HitungSubtotal(int harga, int qty){
	return harga*qty;
}
int HitungDiskon(int Subtotal, int qty){
	if(qty>10){
		Subtotal = Subtotal * 0.15;
	}else{
		Subtotal = Subtotal * 0;
	}
	return Subtotal;
}
void CetakNota(int Subtotal, int diskon, int TotalAkhir){
	TotalAkhir = Subtotal - diskon;
	printf("\nTotal Biaya: %d, Diskon: %d, Total Akhir: %d\n", Subtotal, diskon, TotalAkhir);
}