#include<stdio.h>
int main(){
    int sayi;
    printf("Lutfen 1 sayi giriniz:");
    scanf("%d",&sayi);

    if(sayi>0){
        printf("Sayi pozitiftir.");
    }
    else if(sayi==0){  // en baştaki if'e girmediyse burdaki koşula bırakılır.
        printf("sayi 0'a esittir.");
    }
    else{  // şartların hiçbirini sağlamıyorsa devreye girer.
        printf("Girmis oldugunuz sayi negatiftir.");
    }
    return 0;
}