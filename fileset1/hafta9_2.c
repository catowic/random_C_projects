#include <stdio.h>

void bolenleri_yazdir(int x){
    for(int i = 1;i <= (x/2);i++){
        if(x % i == 0){
            printf("%d ",i);          
        }
    }
    printf("%d",x);
}

int main(){
    int sayi;
    printf("Sayi girin : ");
    scanf("%d",&sayi);
    bolenleri_yazdir(sayi);
    return 0;
}
