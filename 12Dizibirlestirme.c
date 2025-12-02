#include<stdio.h>
#include<string.h>
int main(){
    char metin1[20]="Merhaba ";
    char metin2[]="Dünya";
    char metin3[20];

    strcat(metin1,metin2);  // metin 2'yi metin1'in ucuna ekler.

    printf("%s",metin1);
    printf("\n.....\n");

    strcpy(metin3,metin1);  // metin1'in içeriğini metin3'e kopyalar.

    printf("%s",metin3);
    printf("\n....\n");

    printf("%d\n",strcmp(metin1,metin3));  // strcmp karşılatırıiyor metin1=metin3 olduğundan 0 dönecek
    printf("\n...\n"); 
    return 0;
}

/* \n= alt satır-------\t=4 boşluk bırakır----------\"merhaba\"--> burda çift tırnak da yazdırılır--------\'in şeklinde tırnak işaretidir.*/