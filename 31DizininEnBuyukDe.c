#include<stdio.h>
int main()
{
    int dizi[]={7,9,10,11,17,29,33,81,47};
    int enbuyuk_deger=dizi[0];              // dizi'nin içindeki rakam indexsini elirtir.Bu dizi için 7'dir.Bu dizide en b üyük değer rastgele atandı.ileride zaten değişecek.
    int konum=0;
    int boyut=sizeof(dizi)/sizeof(dizi[0]);
    int i;

    for(i=0;i<boyut;i++)
    {
        if(dizi[i]>enbuyuk_deger)
        {
            enbuyuk_deger=dizi[i];
            konum=i;
        }
    }
    printf("Dizinin en buyuk elemani,%d. indexte bulunan %d degeridir.",konum,enbuyuk_deger,i);
    return 0;
}