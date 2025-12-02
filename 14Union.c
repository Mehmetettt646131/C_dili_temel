#include<stdio.h>  // struct kendi içinde bullunan tüm verileri tutabilirken union sadece 1 tanesini tutabililr.hafıza tasarrufu sağlar.
#include<string.h>

union Veri{  // union birleşim anlamındadır.2 kümenin birleşimi yada daha fazla en son anlaqmlı olur.
    int i;
    float f;
    char str[20];
};
int main(){
    union Veri veri;
    veri.i=10;
    veri.f=220.5;
    strcpy(veri.str,"C Programlama Kursu");
    printf("Verinin Buyuklugu:%d\n",sizeof(veri));
    printf("veri.i:%d\n",veri.i);
    printf("veri.f:%f\n",veri.f);
    printf("veri.str:%s\n",veri.str);
    printf("\n....\n");

    veri.i=77;
    printf("Verinin Buyuklugu:%d\n",sizeof(veri));
    printf("veri.i:%d\n",veri.i);
    printf("veri.f:%f\n",veri.f);
    printf("veri.str:%s\n",veri.str);
    return 0;
}