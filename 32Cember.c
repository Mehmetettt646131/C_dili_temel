#include<stdio.h>
#include<math.h>   // M_PI için
int main()
{
    int yaricap,alan,cevre;
    int pi=3;
    printf("Dairenin yaricapini giriniz:");
    scanf("%d",&yaricap);
    alan=pi*(yaricap*yaricap);
    cevre=2*pi*yaricap;
    printf("Dairenin alani=%d\n",alan);
    printf("Dairenin cevresi=%d\n",cevre);
    return 0;
}