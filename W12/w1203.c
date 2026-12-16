#include <stdio.h>

// Deklarasi Prototype Sub-Program
int cekPIN();
void menuUtama();
void setorTunai(int *saldo);
void tarikTunai(int *saldo);
void cetakRekeningKoran();
int bacaPIN();
int bacaSaldo();
void simpanSaldo(int saldo);
void simpanMutasi(char kode, int nominal, int sisaSaldo);

int main() {
    int login;

    // 1. Tahap Autentikasi PIN
    printf("=======================================\n");
    printf("     SELAMAT DATANG DI MINI-ATM\n");
    printf("=======================================\n");
    login = cekPIN();

    // 2. Jika PIN salah 3x, program berhenti tanpa menu
    if (login == 0) {
        return 0;
    }

    // 3. Tahap Menu Utama
    menuUtama();

    return 0;
}

// Function: Cek PIN maksimal 3x, return 1 jika berhasil, 0 jika gagal
int cekPIN() {
    int pinBenar = bacaPIN();
    int pin;
    int percobaan = 0;
    int login = 0;

    while (percobaan < 3 && login == 0) {
        printf("Masukkan 6 digit PIN Anda: ");
        scanf("%d", &pin);
        if (pin == pinBenar) {
            login = 1;
            printf("[Akses Diterima] Autentikasi berhasil.\n");
        } else {
            percobaan++;
            if (percobaan < 3) {
                printf("[PIN Salah] Sisa kesempatan mencoba: %d kali.\n", 3 - percobaan);
            }
        }
    }
    if (login == 0) {
        printf("[Akses Ditolak] Salah PIN 3 kali. Kartu Anda terblokir!\n");
    }
    return login;
}

// Procedure: Menu utama
void menuUtama() {
    int saldo = bacaSaldo();
    int pilih;

    do {
        printf("\n==============================\n");
        printf("      MENU LAYANAN ATM\n");
        printf("==============================\n");
        printf("1. Cek Saldo\n");
        printf("2. Setor Tunai\n");
        printf("3. Tarik Tunai\n");
        printf("4. Cetak Rekening Koran (Mutasi)\n");
        printf("0. Keluar\n");
        printf("Pilih menu (0-4): ");
        scanf("%d", &pilih);

        if (pilih == 1) {
            printf("\n>>> Saldo Anda saat ini: Rp%d\n", saldo);
        } else if (pilih == 2) {
            setorTunai(&saldo);
        } else if (pilih == 3) {
            tarikTunai(&saldo);
        } else if (pilih == 4) {
            cetakRekeningKoran();
        }
    } while (pilih != 0);
}

// Procedure: Setor tunai (saldo bertambah, simpan ke file)
void setorTunai(int *saldo) {
    int nominal;

    printf("\nMasukkan nominal setor tunai (kelipatan 50000): Rp");
    scanf("%d", &nominal);
    while (nominal <= 0 || nominal % 50000 != 0) {
        printf("Nominal tidak valid! Harus > 0 dan kelipatan 50000: Rp");
        scanf("%d", &nominal);
    }

    *saldo = *saldo + nominal;
    simpanSaldo(*saldo);
    simpanMutasi('S', nominal, *saldo);
    printf("[Sukses] Setor tunai Rp%d berhasil. Saldo baru: Rp%d\n", nominal, *saldo);
}

// Procedure: Tarik tunai
void tarikTunai(int *saldo) {
    int nominal;

    printf("\nSaldo tersedia: Rp%d\n", *saldo);
    printf("Masukkan nominal tarik tunai (kelipatan 50000): Rp");
    scanf("%d", &nominal);
    while (nominal <= 0 || nominal % 50000 != 0 || nominal > *saldo) {
        printf("Nominal harus > 0, kelipatan 50000, dan <= saldo: Rp");
        scanf("%d", &nominal);
    }

    *saldo = *saldo - nominal;
    simpanSaldo(*saldo);
    simpanMutasi('T', nominal, *saldo);
    printf("[Sukses] Penarikan Rp%d berhasil. Sisa saldo: Rp%d\n", nominal, *saldo);
}

// Procedure: Baca mutasi sampai EOF, hitung total masuk & keluar
void cetakRekeningKoran() {
    FILE *fp = fopen("mutasi_atm.txt", "r");
    int n = 1;
    char kode;
    int nominal, sisa;
    int totalMasuk = 0, totalKeluar = 0;

    if (fp == NULL) {
        printf("\nBelum ada riwayat transaksi.\n");
        return;
    }

    printf("\n================ REKENING KORAN ================\n");
    printf("No | Jenis | Nominal       | Sisa Saldo\n");
    printf("------------------------------------------------\n");
    while (fscanf(fp, " %c %d %d", &kode, &nominal, &sisa) != EOF) {
        if (kode == 'S') {
            printf("%-3d| SETOR | +Rp%-10d | Rp%d\n", n, nominal, sisa);
            totalMasuk = totalMasuk + nominal;
        } else {
            printf("%-3d| TARIK | -Rp%-10d | Rp%d\n", n, nominal, sisa);
            totalKeluar = totalKeluar + nominal;
        }
        n++;
    }
    fclose(fp);

    printf("------------------------------------------------\n");
    printf("Total Dana Masuk  : Rp%d\n", totalMasuk);
    printf("Total Dana Keluar : Rp%d\n", totalKeluar);
    printf("================================================\n");
}

// Function: Baca PIN dari file, jika belum ada buat dengan PIN default 123456
int bacaPIN() {
    FILE *fp = fopen("pin_nasabah.txt", "r");
    int pin = 123456;

    if (fp == NULL) {
        fp = fopen("pin_nasabah.txt", "w");
        fprintf(fp, "%d\n", pin);
    } else {
        fscanf(fp, "%d", &pin);
    }
    fclose(fp);
    return pin;
}

// Function: Baca saldo dari file, jika belum ada buat dengan saldo awal 500000
int bacaSaldo() {
    FILE *fp = fopen("saldo_nasabah.txt", "r");
    int saldo = 500000;

    if (fp == NULL) {
        simpanSaldo(saldo);
    } else {
        fscanf(fp, "%d", &saldo);
        fclose(fp);
    }
    return saldo;
}

// Procedure: Timpa saldo di file
void simpanSaldo(int saldo) {
    FILE *fp = fopen("saldo_nasabah.txt", "w");
    if (fp != NULL) {
        fprintf(fp, "%d\n", saldo);
        fclose(fp);
    }
}

// Procedure: Tambah 1 baris transaksi di file
void simpanMutasi(char kode, int nominal, int sisaSaldo) {
    FILE *fp = fopen("mutasi_atm.txt", "a");
    if (fp != NULL) {
        fprintf(fp, "%c %d %d\n", kode, nominal, sisaSaldo);
        fclose(fp);
    }
}

