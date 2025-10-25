#include <stdio.h>

int main() {
    int harga_ringan = 10000;
    int harga_sedang = 20000;
    int harga_berat = 35000;
    int jumlah_ringan = 1;
    int jumlah_sedang = 1;
    int jumlah_berat = 3;
    int subtotal_ringan;
    int subtotal_sedang;
    int subtotal_berat;
    int diskon_ringan = 0;
    int diskon_sedang = 0;
    int diskon_berat = 0;
    int total_sebelum_diskon;
    int total_diskon;
    int total_setelah_diskon;
    
    printf("--- Selamat Datang di GOSEND ---\n");
    printf("Daftar Harga Jasa Pengiriman:\n");
    printf("1. Paket Ringan (<= 2 kg): Rp%d\n", harga_ringan);
    printf("2. Paket Sedang (3-5 kg) : Rp%d\n", harga_sedang);
    printf("3. Paket Berat (6-10 kg) : Rp%d\n", harga_berat);
    printf("------------------------------------\n\n");

    subtotal_ringan = jumlah_ringan * harga_ringan;
    subtotal_sedang = jumlah_sedang * harga_sedang;
    subtotal_berat = jumlah_berat * harga_berat;

    total_sebelum_diskon = subtotal_ringan + subtotal_sedang + subtotal_berat;

    if (jumlah_ringan > 5) {
        diskon_ringan = (subtotal_ringan * 10) / 100;
    }

    if (jumlah_sedang > 3) {
        diskon_sedang = (subtotal_sedang * 15) / 100;
    }

    if (jumlah_berat > 2) {
        diskon_berat = (subtotal_berat * 20) / 100;
    }

    total_diskon = diskon_ringan + diskon_sedang + diskon_berat;
    total_setelah_diskon = total_sebelum_diskon - total_diskon;

    printf("--- RINCIAN PEMBAYARAN (TOKO BAJU) ---\n");
    
    printf("Barang yang dikirim:\n");
    printf(" 1. Kaos Kaki (2kg)   - [Ringan]\n");
    printf(" 2. Perhiasan (4kg)  - [Sedang]\n");
    printf(" 3. Sweater (6kg)    - [Berat]\n");
    printf(" 4. Jeans (8kg)      - [Berat]\n");
    printf(" 5. Baju Branded (6kg) - [Berat]\n");
    
    printf("\nRingkasan Jumlah Paket:\n");
    printf("- Paket Ringan: %d\n", jumlah_ringan);
    printf("- Paket Sedang: %d\n", jumlah_sedang);
    printf("- Paket Berat : %d\n", jumlah_berat);
    
    printf("\nBiaya:\n");
    printf("Total Pembayaran: Rp%d\n", total_sebelum_diskon);
    printf("Total Diskon    : Rp%d\n", total_diskon);
    printf("------------------------------------\n");
    printf("Total (NET)     : Rp%d\n", total_setelah_diskon);\

    return 0;
}