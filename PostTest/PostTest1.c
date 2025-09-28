#include <stdio.h>

int main() {    
    int bulan, tanggal;
    printf ("Masukan Bulan :");
    scanf ("%d", &bulan);

    printf ("Masukan tanggal :");
    scanf ("%d", &bulan);

    if (bulan >= 1 && tanggal == 20 || bulan <= 2 && tanggal == 18) {
        printf ("bintang anda adalah Aquarius");
    }
    else if (bulan >= 5 && tanggal == 26 || bulan <= 8 && tanggal == 30)  {
        printf ("bintang anda adalah asaasa");
    }

    return 0;
}

