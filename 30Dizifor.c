#include<stdio.h>
int main()
{
    int dizi[]={7,14,17,21,23};
    int i;
    for(i=0;i<5;i++)    // Dizideki tüm elemanları gezen for döngüsü
    {
        printf("%d\t",dizi[i]);       // %t  arada boşluk bırakır.
    }
    return 0;
}