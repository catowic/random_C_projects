#include <stdio.h>

void degerArttir(int x);

void degerArttirP(int *x);

int main(){
    int deger;
    printf("\nDeger girin : ");
    scanf("%d",&deger);

    printf("\n1. deger %d",deger);
    degerArttir(deger);
    printf("\n2. deger %d", deger);
    degerArttirP(&deger);
    printf("\n3. deger %d",deger);

    return 0;
}

void degerArttir(int x){
    x +=10;
}

void degerArttirP(int *x){
    *x += 10;
}
