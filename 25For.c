#include<stdio.h>   // Tüm sayilari yazdıran program
int main()
{
    int i,n;
    printf("Ust sinir degeri giriniz:");
    scanf("%d",&n);

    printf("1'den %d'ye kadar olan tum sayma sayilari:\n",n);

    for(i=1;i<=n;i++)  // İ değeri 1' den başlar,tek tek artarak n ye kadar gider.
    {
        printf("%d\n",i);   /* Bu sayıların toplamı toplam+=i   ----> sartırı alt satır  printf("%d kadar sayının toplamı=%d",n,toplam) */
    }
    return 0;
}