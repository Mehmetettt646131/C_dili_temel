#include<stdio.h>
int main(){
    char islem;
    float sayi1,sayi2,sonuc=0.0f;
    printf("Hesap Makinesi\n");
    printf("...........\n");
    printf("Lutfen once sayi1'i sonra yapilacak islemi akabinde sayi2'yi giriniz...\n");
    scanf("%f %c %f",&sayi1,&islem,&sayi2);
    switch(islem) 
    {
        case'+':
            sonuc=sayi1+sayi2;
            break;
        case'-':
            sonuc=sayi1-sayi2;
            break;
        case'*':
            sonuc=sayi1*sayi2;
            break;
        case'/':
            sonuc=sayi1/sayi2;
            break;
        default:
            printf("gecersiz islem");
            break;
    }
    printf("%.2f %c %.2f=%.2f",sayi1,islem,sayi2,sonuc);
    return 0;
}