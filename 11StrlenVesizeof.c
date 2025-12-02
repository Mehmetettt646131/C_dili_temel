#include<stdio.h>
#include<string.h>
int main(){
    char sevdigimHarfler[]="ABNMZKLHGFDS";
    printf("%d",strlen(sevdigimHarfler));/// sterlen sondaki 0'ı karakter saymaz.
    printf("\n...\n");
    printf("%d",sizeof(sevdigimHarfler));
    printf("\n..........\n");
// sizeof sondaki görunmeyen 0 ı da karakter sayar.
    char sevmedigimharfler[]="ABNMZXDFSGHJKLYÜÖRT";  // türkçe karakterler 2 lik sayılır.
    printf("%d",strlen(sevmedigimharfler));
    printf("\n....\n");
    printf("%d",sizeof(sevmedigimharfler));
    printf("\n........\n");

}
