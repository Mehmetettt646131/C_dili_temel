#include<stdio.h>
#include<math.h>
int main()// sqrt karekök
{
    int sayi,karekok;
    printf("Sayi giriniz:");
    scanf("%d",&sayi);

    karekok=sqrt(sayi);
    printf("%d sayisinin karekoku = %d",sayi,karekok);
    return 0;

}