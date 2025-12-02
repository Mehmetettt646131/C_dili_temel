#include<stdio.h>
int main()
{
    int i=0;

    for(i=1;i<=10;i++)
    {
        if(i==7)  // Sıra girilen değere  geldiğinde break komutu döngüden çıkar.
        {
            break;
        }
        else if(i==3)
        {
            continue;  // Girilen değerei pass geçip devam etmesini sağlar.
        }
        printf("%d\n",i);
    }
    return 0;
}