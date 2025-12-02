#include<stdio.h>
int main()
{
    int ust,i;

    printf("Ust sinir degerini giriniz:");
    scanf("%d",&ust);

    printf("1'den %d'ye kadar olan tum dogal sayilar:\n",ust);

    i=1;
    while (i<=ust)         // i'ye atadığığımız değere göre while'a hiç girmeyebilir.Ama do while olsaydı mutlaka en az 1 kere girmek zorundaydı.
    {
        printf("%d\n",i);
        i++;
    }
    
    return 0;
}