// getchar ve putchar karakter girdi ve çıktı işlemi yapar.
#include<stdio.h>
int main()
{
    char ogrencinotu;
    printf("Ogrencinin notunu giriniz:");
    ogrencinotu=getchar();// getchar ile klavyeden girilen not ogrencinotu değişlkenine tanımlanır.tek karakter alır
    putchar(ogrencinotu);// putchar komutu girilen notu çıktı olarak verir.
    return 0;
}