#include<stdio.h>
enum Seviyeler{  // enum numaralandırılmış tiplerdir. Alttakiler biz değer vermezsek sırasıyla 0 1 2 ...olur.
    DUSUK,   // DUSUK=12 gibi hepsini ayrı ayrı vermeliyiz.
    ORTA,
    YUKSEK,
};
int main(){  // numaralandırılmış tipte değişken tanımlayacagız sonrada değer atayacagız.
enum Seviyeler odaSicakligi=DUSUK;
printf("%d",odaSicakligi);  // numaralandırılmış tipteki değişkeni yazdır.
return 0;

}