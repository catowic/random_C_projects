#include <stdio.h>

int sayi_toplam(int x){
    if(x<10){
        return x;
    }
    return(x%10 + sayi_toplam(x/10));
}

int main(){
    int sayi;
    printf("Sayi girin : ");
    scanf("%d",&sayi);
    printf("%d",sayi_toplam(sayi));
    return 0;
}
