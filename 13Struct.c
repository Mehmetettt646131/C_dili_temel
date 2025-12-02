#include <stdio.h>
#include <string.h>  // Düzgün başlık dosyası

struct PersonelBilgisi {
    int yas;          
    float maas;      
    char isim[30];   
    char cinsiyet[8]; 
};

int main() {
    struct PersonelBilgisi personal1;

    // Değer atama
    strcpy(personal1.isim, "Ahmet Emin");
    strcpy(personal1.cinsiyet, "Erkek");
    personal1.maas = 67000;
    personal1.yas = 24;

    printf("Personel'in Adi: %s\n", personal1.isim);
    printf("Personel'in Cinsiyeti: %s\n", personal1.cinsiyet);
    printf("Personel'in Yasi: %d\n", personal1.yas);
    printf("Personel'in Maasi: %.2f\n", personal1.maas);
    printf("\n....\n");

    // Farklı bir yol
    struct PersonelBilgisi personal2 = {33, 50000, "Fatma", "Kadin"};
    printf("Personel'in Adi: %s\n", personal2.isim);
    printf("Personel'in Cinsiyeti: %s\n", personal2.cinsiyet);
    printf("Personel'in Yasi: %d\n", personal2.yas);
    printf("Personel'in Maasi: %.2f\n", personal2.maas);
    printf("\n....\n");

    struct PersonelBilgisi personal2Kopyasi;
    personal2Kopyasi = personal2;
    printf("Personelin Adi: %s\n", personal2Kopyasi.isim);
    printf("Personel'in Cinsiyeti: %s\n", personal2Kopyasi.cinsiyet);
    printf("Personel'in Yasi: %d\n", personal2Kopyasi.yas);
    printf("Personel'in Maasi: %.2f\n", personal2Kopyasi.maas);
    printf("\n....\n");

    return 0;
}
