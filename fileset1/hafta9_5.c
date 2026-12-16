#include <stdio.h>

int basamak(int x){
    if(x<10){
        return 1;
    }
    return (1+basamak(x/10));
}

int main(){
    int sayi;
    printf("Sayi girin : ");
    scanf("%d",&sayi);
    printf("%d",basamak(sayi));
    return 0;
}
