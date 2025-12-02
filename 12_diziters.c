#include <stdio.h>  // Giriş ve çıkış işlemleri için stdio.h kütüphanesini dahil eder.

int main() {
    int dizi[5] = {1, 2, 3, 4, 5};  // 5 elemanlı bir dizi tanımlar ve başlangıç değerlerini atar.
    int n = sizeof(dizi) / sizeof(int);  // Dizinin eleman sayısını hesaplar.
    int temp;  // Geçici bir değişken tanımlar.

    printf("Orjinal dizi: ");  // Orijinal diziyi yazdırmadan önce başlık ekler.

    for (int i = 0; i < n; i++)  // Dizinin elemanlarını yazdırır.
        printf("%d ", dizi[i]);

    // Diziyi tersine çevirmek için döngü başlar.
    for (int i = 0; i < n / 2; i++) {
        temp = dizi[i];  // Geçici değişkene dizinin i. elemanını atar.
        dizi[i] = dizi[n - i - 1];  // Dizinin i. elemanına sondan i. elemanını atar.
        dizi[n - i - 1] = temp;  // Sondan i. elemana geçici değişkenin değerini atar.
    }

    printf("\nTers cevrilmis dizi: ");  // Ters çevrilmiş diziyi yazdırmadan önce başlık ekler.

    for (int i = 0; i < n; i++)  // Ters çevrilmiş dizinin elemanlarını yazdırır.
        printf("%d ", dizi[i]);

    return 0;  // Programı başarıyla sonlandırır.
}