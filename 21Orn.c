#include<stdio.h>
int main(){
    int maliyet,satisBedeli,kar_zarar;
    printf("Urunun maliyetini giriniz:");
    scanf("%d",&maliyet);
    printf("Urunun satis bedelini giriniz:");
    scanf("%d",&satisBedeli);
    if(satisBedeli>maliyet){
        kar_zarar=satisBedeli - maliyet;
        printf("kar=%d",kar_zarar);
    }
    else if(satisBedeli<maliyet){
        kar_zarar=maliyet - satisBedeli;
        printf("zarar=%d",kar_zarar);
    }
    else{
        printf("Kar ve zarar yoktur.");
    }
    return 0;
}