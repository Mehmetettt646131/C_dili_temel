#include<stdio.h>
#include<math.h>
int main(){
    int a,b,c;
    float kok1,kok2,delta;
    printf("(ax^2+bx+c) seklindeki denklem için a,b,c katsayilarini giriniz:");
    scanf("%d%d%d",&a,&b,&c);
    delta=(b*b)-(4*a*c);
    if(delta>0){
        kok1=(-b-sqrt(delta))/(2*a);  // sqrt kök alır.
        kok2=(-b+sqrt(delta))/(2*a);
        printf("Denklemin iki adet gercek koku vardir:%.2f ve %.2f",kok1,kok2);
    }
    else if(delta=0){
        kok1=kok2=(-b-sqrt(delta))/(2*a);
        printf("Denklem cift katli koke sahiptir.%.2f",kok1);
    }
    else{
        printf("denklemin gercel koku yoktur.");
    }
    return 0;
}