#include<stdio.h>
int main(){
    int sayi1,sayi2;
    printf("Lutfen iki sayi giriniz:");
    scanf("%d%d",&sayi1,&sayi2);

    if(sayi1>sayi2){ // eğer bu koşul sağlanıyorsa bu işlem yapılır.Yoksa bu pass geçilip diğeri yapılır.
        printf("%d daha buyuktur.",sayi1);
    }

    if(sayi1<sayi2){
        printf("Sayi2 daha buyuktur.");

    }

    if(sayi1==sayi2){
        printf("İki sayi eşittir.");
    }

    return 0;
}