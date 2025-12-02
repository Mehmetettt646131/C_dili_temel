#include<stdio.h>
int main(){
    int gun;
    printf("Gunun haftanin kacinci gunu oldugunu giriniz:");
    scanf("%d",&gun);
    switch (gun)
    {
    case 1:
        printf("pazartesi");
        break;
    case 2:
        printf("sali");
        break;
    case 3:
        printf("carsamba");
        break;
    case 4:
        printf("persembe");
        break;
    case 5:
        printf("CUMA");
        break;
    case 6:
        printf("cumartesi");
        break;
    case 7:
        printf("pazar");
        break;
    default:
        printf("gecersiz");
        break;
    }
    return 0;
}