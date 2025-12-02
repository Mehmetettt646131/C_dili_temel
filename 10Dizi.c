#include<stdio.h>
int main(){
    char karsilamaMesaji1[] = "Merhaba!";  // yandaki ve alttaki dizidir. Farklı tanımlanmıştır.
    char karsilamaMesaji2[] = {'S', 'A', 'K', 'I', 'R', '\t', 'A', 'L', 'T', 'A', 'S', '!', '\0'}; // Sondaki \0 bitirme işaretidir.
    // yandaki gibi index'e değer atayabiliriz karsilamaMesaji2[0] = 7;
    printf("%u\n", sizeof(karsilamaMesaji1));
    printf("\n...\n");
    printf("%s\n", karsilamaMesaji2);
    printf("%u\n", sizeof(karsilamaMesaji2)); // sizeof boyut demek, kaç karakterli olduğunu yazdırıyoruz.
    return 0;
}

// Dizilerde index 0'dan başlar.