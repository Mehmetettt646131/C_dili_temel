/* scanf= girdi alır.*/
#include<stdio.h>
int main() 
{  /* tanımla yapılır.*/
    int sayi1,sayi2;
    int toplam,fark,carpim,kalan;   /* mod = bölümden kalan*/
    float bolum;


    printf("2 sayi giriniz:");
    scanf("%d%d",&sayi1,&sayi2);

    /* tanımlama yap */

    toplam=sayi1+sayi2;
    fark=sayi1-sayi2;
    carpim=sayi1*sayi2;
    kalan=sayi1%sayi2;
    bolum=sayi1/sayi2;

    printf("Toplam=%d\n",toplam);
    printf("fark=%d\n",fark);
    printf("Carpim=%d\n",carpim);
    printf("kalan=%d\n",kalan);
    printf("bolum=%f\n",bolum);

    return 0;
}