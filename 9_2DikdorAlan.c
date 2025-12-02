#include<stdio.h>
#include<math.h>
int main()
{
    int boy,en,cevre,alan;
    printf("Dikdortgenin boyunu girin:");
    scanf("%d",&boy);
    printf("Dikdortgenin enini giriniz:"),
    scanf("%d",&en);
    cevre=2*(en+boy);
    alan=en*boy;
    printf("Dikdortgen cevresi=%d\n",cevre);
    printf("Dikdortgenin alani=%d",alan); 
    return 0;
}


// char %c   string  %s