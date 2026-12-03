#include <stdio.h>

int main() {
    char kode[100], pesan[100], hasil[100];
    int panjang1 = 0, panjang2 = 0;
    int bintang = 0, pagar = 0;
    int i;

    scanf(" %[^\n]", kode);
    scanf(" %[^\n]", pesan);

    while (kode[panjang1] != '\0') {
        panjang1++;
    }
    while (pesan[panjang2] != '\0') {
        panjang2++;
    }

    if (panjang1 != panjang2) {
        printf("Panjang kalimat berbeda, pesan palsu");
    } else {
        for (i = 0; i < panjang1; i++) {
            if (kode[i] == ' ' && pesan[i] == ' ') {
                hasil[i] = ' ';
            } else if (kode[i] == pesan[i]) {
                hasil[i] = '*';
                bintang++;
            } else {
                hasil[i] = '#';
                pagar++;
            }
        }
        hasil[panjang1] = '\0';

        printf("%s\n", hasil);
        printf("* = %d\n", bintang);
        printf("# = %d\n", pagar);

        if (bintang >= pagar) {
            printf("Pesan Asli");
        } else {
            printf("Pesan Palsu");
        }
    }
    return 0;
}