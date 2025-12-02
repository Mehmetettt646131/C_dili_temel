#include <stdio.h>

void siparisAl(char *secim, char *urunSecim, int *kiloPaket) {
    printf("Lutfen hangi reyondan alis veris yapmak istediginizi yaziniz (m=meyve, s=sebze, k=market): ");
    scanf(" %c", secim);

    if (*secim == 'm') {
        printf("Elma kg=10TL, Armut kg=15TL, Ayva kg=20TL\n");
        printf("Almak istediginiz meyveyi seciniz (e=elma, a=armut, y=ayva): ");
        scanf(" %c", urunSecim);
        printf("Kac kilo istediginizi giriniz: ");
        scanf("%d", kiloPaket);
    } else if (*secim == 's') {
        printf("Patates kg=10TL, Patlican kg=15TL, Domates kg=25TL\n");
        printf("Almak istediginiz sebzeyi seciniz (p=patates, t=patlican, d=domates): ");
        scanf(" %c", urunSecim);
        printf("Kac kilo istediginizi giriniz: ");
        scanf("%d", kiloPaket);
    } else if (*secim == 'k') {
        printf("1 paket pecete=200TL, 1 cift terlik=300TL, 1 paket sigara=70TL\n");
        printf("Almak istediginiz market urununu seciniz (p=pecete, t=terlik, s=sigara): ");
        scanf(" %c", urunSecim);
        printf("Kac paket istediginizi giriniz: ");
        scanf("%d", kiloPaket);
    } else {
        printf("Hatali secim yaptiniz.\n");
    }
}

int hesapla(char secim, char urunSecim, int kiloPaket) {
    int toplam = 0;

    if (secim == 'm') {
        if (urunSecim == 'e') {
            toplam = kiloPaket * 10;
        } else if (urunSecim == 'a') {
            toplam = kiloPaket * 15;
        } else if (urunSecim == 'y') {
            toplam = kiloPaket * 20;
        } else {
            printf("Gecersiz meyve secimi.\n");
        }
    } else if (secim == 's') {
        if (urunSecim == 'p') {
            toplam = kiloPaket * 10;
        } else if (urunSecim == 't') {
            toplam = kiloPaket * 15;
        } else if (urunSecim == 'd') {
            toplam = kiloPaket * 25;
        } else {
            printf("Gecersiz sebze secimi.\n");
        }
    } else if (secim == 'k') {
        if (urunSecim == 'p') {
            toplam = kiloPaket * 200;
        } else if (urunSecim == 't') {
            toplam = kiloPaket * 300;
        } else if (urunSecim == 's') {
            toplam = kiloPaket * 70;
        } else {
            printf("Gecersiz market urunu secimi.\n");
        }
    }

    return toplam;
}

int main() {
    char secim, urunSecim;
    int kiloPaket, toplam = 0;
    int devam = 1; // Döngü kontrolü için değişken

    while (devam) {
        siparisAl(&secim, &urunSecim, &kiloPaket);
        toplam = hesapla(secim, urunSecim, kiloPaket);
        printf("Toplam tutar: %d TL\n", toplam);
        printf("Devam etmek icin herhangi bir rakama basiniz, cikis icin 0'a basiniz: ");
        scanf("%d", &devam);
    }

    return 0;
}