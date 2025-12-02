#include <stdio.h>

int main() {
    int matris1[5][5], matris2[5][5], toplam[5][5];

    // Birinci matrisin elemanlarını al
    printf("Birinci 5x5 matrisin elemanlarini girin:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("Eleman [%d][%d]: ", i, j);
            scanf("%d", &matris1[i][j]);
        }
    }

    // İkinci matrisin elemanlarını al
    printf("İkinci 5x5 matrisin elemanlarini girin:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("Eleman [%d][%d]: ", i, j);
            scanf("%d", &matris2[i][j]);
        }
    }

    // Matrislerin toplamını hesapla
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            toplam[i][j] = matris1[i][j] + matris2[i][j];
        }
    }

    // Sonuç matrisini yazdır
    printf("Iki matrisin toplami:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%d ", toplam[i][j]);
        }
        printf("\n");
    }

    return 0;
}