#include<stdio.h>
#include<math.h>
int main() {
    int taban, kuvvet, sonuc;

    printf("Taban degeri giriniz:");
    scanf("%d", &taban);  // %lf format belirteci double için kullanılır
    printf("Kuvvet degerini giriniz:");
    scanf("%d", &kuvvet); // %lf format belirteci double için kullanılır

    sonuc = pow(taban, kuvvet);   // pow taban üzeri kuvveti hesaplar.
    printf("%.d^%.d=%.d\n", taban, kuvvet, sonuc);
    return 0;
}