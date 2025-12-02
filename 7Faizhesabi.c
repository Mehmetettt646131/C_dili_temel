#include<stdio.h>
#include<math.h>
int main()
{
    float eskiMaas = 59000.0;
    float faizOrani = 59.9;
    float yeniMaas;

    yeniMaas = eskiMaas + (eskiMaas * faizOrani / 100);
    printf("Yeni maas: %.2f\n", yeniMaas);

    return 0;
}