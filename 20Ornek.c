#include<stdio.h>
int main(){
    int sayi1,sayi2,sayi3,enBuyuk;
    printf("3 adet sayi giriniz:");
    scanf("%d%d%d",&sayi1,&sayi2,&sayi3);

    if(sayi1>sayi2){
        if(sayi1>sayi3){
            enBuyuk=sayi1;
        }
        else{
        enBuyuk=sayi3;
        }
    }
    else{
        if(sayi2>sayi3){
            enBuyuk=sayi2;
        }
        else{
            enBuyuk=sayi3;
        }

    }
    printf("3 sayi içindeki max deger:%d",enBuyuk);
    return 0;
}