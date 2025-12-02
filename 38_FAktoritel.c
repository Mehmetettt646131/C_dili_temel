#include<stdio.h>
#include<math.h>
void faktoriyel(int n){
    int i;
    int faktoriyel=1;
    for(i=1;i<=n;i++){
        faktoriyel=faktoriyel*i;
        printf("%d!=%d\n",i,faktoriyel);
    }
}
int main(){
    int n;
    printf("Bir sayi giriniz:");
    scanf("%d",&n);
    faktoriyel(n);
    return 0;
}
/*
#include <stdio.h>

int faktoriyel(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * faktoriyel(n - 1);
    }
}

int main() {
    int n;
    printf("Bir sayi giriniz: ");
    scanf("%d", &n);
    printf("%d! = %d\n", n, faktoriyel(n));
    return 0;
}
*/