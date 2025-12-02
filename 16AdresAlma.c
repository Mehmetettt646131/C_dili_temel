#include<stdio.h>
int main(){
char karakter='a';
int tamsayi=7;
float sayi=11.1;
long long buyukSayi=778899445566112233; //    & işareti ile adres alınabilir.
printf("Karakter=%c ,Karekter adresi=%u\n",karakter,&karakter);
printf("Tamsayi degeri=%d,tamsayi adresi=%u\n",tamsayi,&tamsayi);
return 0;
}