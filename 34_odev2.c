#include<stdio.h>
int main(){
    char secim, meyveSecim, sebzeSecim, marketSecim;
    int toplam = 0;
    int devam = 1; // Döngü kontrolü için değişken

    while(devam) {
        printf("Lutfen hangi reyondan alis veris yapmak istediginizi yaziniz (m=meyve, s=sebze, k=market): ");
        scanf(" %c", &secim);

        if(secim == 'm') {
            printf("Elma kg=10TL, Armut kg=15TL, Ayva kg=20TL\n");
            printf("Almak istediginiz meyveyi seciniz (e=elma, a=armut, y=ayva): ");
            scanf(" %c", &meyveSecim);

            if(meyveSecim == 'e') {
                int kilo;
                printf("Kac kilo istediginizi giriniz: ");
                scanf("%d", &kilo);
                toplam = kilo * 10;
                printf("Toplam tutar: %d TL\n", toplam);
            } else if(meyveSecim == 'a') {
                int kilo;
                printf("Kac kilo istediginizi giriniz: ");
                scanf("%d", &kilo);
                toplam = kilo * 15;
                printf("Toplam tutar: %d TL\n", toplam);
            } else if(meyveSecim == 'y') {
                int kilo;
                printf("Kac kilo istediginizi giriniz: ");
                scanf("%d", &kilo);
                toplam = kilo * 20;
                printf("Toplam tutar: %d TL\n", toplam);
            } else {
                printf("Gecersiz meyve secimi.\n");
            }
        }
        else if(secim == 's') {
            printf("Patates kg=10TL, Patlican kg=15TL, Domates kg=25TL\n");
            printf("Almak istediginiz sebzeyi seciniz (p=patates, t=patlican, d=domates): ");
            scanf(" %c", &sebzeSecim);

            if(sebzeSecim == 'p') {
                int kilo;
                printf("Kac kilo istediginizi giriniz: ");
                scanf("%d", &kilo);
                toplam = kilo * 10;
                printf("Toplam tutar: %d TL\n", toplam);
            } else if(sebzeSecim == 't') {
                int kilo;
                printf("Kac kilo istediginizi giriniz: ");
                scanf("%d", &kilo);
                toplam = kilo * 15;
                printf("Toplam tutar: %d TL\n", toplam);
            } else if(sebzeSecim == 'd') {
                int kilo;
                printf("Kac kilo istediginizi giriniz: ");
                scanf("%d", &kilo);
                toplam = kilo * 25;
                printf("Toplam tutar: %d TL\n", toplam);
            } else {
                printf("Gecersiz sebze secimi.\n");
            }
        }
        else if(secim == 'k') {
            printf("1 paket pecete=200TL, 1 cift terlik=300TL, 1 paket sigara=70TL\n");
            printf("Almak istediginiz market urununu seciniz (p=pecete, t=terlik, s=sigara): ");
            scanf(" %c", &marketSecim);

            if(marketSecim == 'p') {
                int paket;
                printf("Kac paket istediginizi giriniz: ");
                scanf("%d", &paket);
                toplam = paket * 200;
                printf("Toplam tutar: %d TL\n", toplam);
            } else if(marketSecim == 't') {
                int paket;
                printf("Kac paket istediginizi giriniz: ");
                scanf("%d", &paket);
                toplam = paket * 300;
                printf("Toplam tutar: %d TL\n", toplam);
            } else if(marketSecim == 's') {
                int paket;
                printf("Kac paket istediginizi giriniz: ");
                scanf("%d", &paket);
                toplam = paket * 70;
                printf("Toplam tutar: %d TL\n", toplam);
            } else {
                printf("Gecersiz market urunu secimi.\n");
            }
        }
        else {
            printf("Hatali secim yaptiniz.\n");
        }
        printf("Devam etmek icin herhangi bir rakama basiniz, cikis icin 0'a basiniz: ");
        scanf("%d", &devam);
    }
    return 0;
}
