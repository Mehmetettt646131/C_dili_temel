#include <stdio.h>

void siparis(char *secim, int *kilo) {
    printf("Lutfen hangi baligi almak istediginizi yaziniz (z=Zargan, k=Kefal, m=Mezgit, h=Hamsi, a=Alabalik): ");
    scanf(" %c", secim);
    printf("Kac kilo istediginizi giriniz: ");
    scanf("%d", kilo);
}

int hesapla(char secim, int kilo) {
    int toplam = 0;

    switch (secim) {
        case 'z':
            toplam = kilo * 120;
            break;
        case 'k':
            toplam = kilo * 90;
            break;
        case 'm':
            toplam = kilo * 100;
            break;
        case 'h':
            toplam = kilo * 80;
            break;
        case 'a':
            toplam = kilo * 70;
            break;
        default:
            printf("Gecersiz balik secimi.\n");
            break;
    }
}

int main() {
    char secim;
    int kilo, toplam = 0;
    int devam = 1; // Döngü kontrolü için değişken

    while (devam) {
        siparis(&secim, &kilo);
        toplam = hesapla(secim, kilo);
        printf("Toplam tutar: %d TL\n", toplam);
        printf("Devam etmek icin herhangi bir rakama basiniz, cikis icin 0'a basiniz: ");
        scanf("%d", &devam);
    }

    return 0;
}