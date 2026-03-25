#include <stdio.h>

int main() {
    int jumlah_barang;
    float harga, total = 0;
    
    printf("=== Program Hitung Total Harga Belanjaan ===\n");
    printf("Masukkan jumlah barang: ");
    scanf("%d", &jumlah_barang);
    
    for (int i = 1; i <= jumlah_barang; i++) {
        printf("Harga barang ke-%d: Rp ", i);
        scanf("%f", &harga);
        total += harga;
    }
    
    printf("\n=== Hasil ===\n");
    printf("Total harga belanjaan: Rp %.2f\n", total);
    
    return 0;
}