#include<stdio.h>
int main(){
    int sayi1,sayi2,toplam;
    toplam=sayi1+sayi2;

    printf("Girilen 2 sayinin toplamini veren C kodu...\n");
    printf("Klavyeden 1. sayiyi giriniz:");
    scanf("%d",&sayi1);

    printf("Klavyeden 2. sayiyi giriniz:");
    scanf("%d",&sayi2);

    printf("Girilen 2 sayinin toplami:%d",toplam);
    return 0;
}