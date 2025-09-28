#include <stdio.h>

int main() {
    float sisi, jari2, tinggi, hasil;
    int pilihan;
    const float phi = 3.14;

    printf("Menu Perhitungan Volume:\n");
    printf("1. Kubus\n");
    printf("2. Lingkaran\n");
    printf("3. Silinder\n");
    printf("Pilih opsi (1-3): ");
    scanf("%d", &pilihan);

    switch (pilihan) {
        case 1:
            printf("Masukkan panjang sisi kubus: ");
            scanf("%f", &sisi);
            hasil = sisi * sisi * sisi;
            printf("Volume Kubus: %.2f\n", hasil);
            break;
        case 2:
            printf("Masukkan jari-jari lingkaran: ");
            scanf("%f", &jari2);
            hasil = phi * jari2 * jari2;
            printf("Luas Lingkaran: %.2f\n", hasil);
            break;
        case 3:
            printf("Masukkan jari-jari silinder: ");
            scanf("%f", &jari2);
            printf("Masukkan tinggi silinder: ");
            scanf("%f", &tinggi);
            hasil = phi * jari2 * jari2 * tinggi;
            printf("Volume Silinder: %.2f\n", hasil);
            break;
        default:
            printf("Opsi tidak valid.\n");
    }
    return 0;
}
