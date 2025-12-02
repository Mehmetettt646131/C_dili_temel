#include<stdio.h>
void dikdortgen(int uk,int kk){
    int cerceve,alan;
    cerceve=2*(uk+kk);
    alan=uk*kk;
    printf("Dikdortgenin cevresi=%d\n",cerceve);
    printf("Dikdortgenin alani=%d",alan);
}
int main(){
    int uk,kk;
    printf("Dikdortgenin boyunu girin:");
    scanf("%d", &uk);
    printf("Dikdortgenin enini girin:");
    scanf("%d", &kk);
    dikdortgen(uk,kk);
    return 0;
}