#include<stdio.h>
int main()
{
    int i,sayi;
    printf("Gireceginiz sayinin carpim tablosu icin sayi giriniz:");
    scanf("%d",&sayi);

    for(i=1;i<=sayi;i++)
    {
        printf("%d*%d=%d\n",sayi,i,(sayi*i));
    }
    return 0;
}