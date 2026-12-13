#include <stdio.h>

// Deklarasi Prototype Sub-Program
float inputCelcius();
float konversiFahrenheit(float c);
char cekStatusRuangan(float c);
void tampilkanLaporan(float c, float f, char status);

int main() {
    float celcius;
    float fahrenheit;
    char status;

    // 1. Tahap Input
    celcius = inputCelcius();

    // 2. Tahap Proses
    fahrenheit = konversiFahrenheit(celcius);
    status = cekStatusRuangan(celcius);

    // 3. Tahap Output
    tampilkanLaporan(celcius, fahrenheit, status);

    return 0;
}

// Function 1: Input & Validasi dengan do-while
float inputCelcius() {
    float c;
    do {
        printf("Masukkan suhu ruangan (-50.0 sampai 150.0 C): ");
        scanf("%f", &c);
        if (c < -50.0 || c > 150.0) {
            printf("Input tidak valid! Di luar rentang.\n");
        }
    } while (c < -50.0 || c > 150.0);
    return c;
}

// Function 2: Konversi Celcius ke Fahrenheit
float konversiFahrenheit(float c) {
    float f;
    f = (c * 1.8) + 32;
    return f;
}

// Function 3: Penentuan Kode Status Ruangan
char cekStatusRuangan(float c) {
    if (c <= 25.0) {
        return 'A';
    } else if (c <= 35.0) {
        return 'W';
    } else {
        return 'D';
    }
}

// Procedure: Menampilkan Laporan
void tampilkanLaporan(float c, float f, char status) {
    printf("\n=== LAPORAN SUHU RUANG SERVER ===\n");
    printf("Suhu Celcius    : %f C\n", c);
    printf("Suhu Fahrenheit : %f F\n", f);
    printf("Status Ruangan  : %c ", status);
    if (status == 'A') {
        printf("(Aman)\n");
    } else if (status == 'W') {
        printf("(Waspada)\n");
    } else {
        printf("(Darurat)\n");
    }
    printf("=================================\n");
}