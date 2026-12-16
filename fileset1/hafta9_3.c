#include <stdio.h>

int sayi_toplayici(int x){
    switch (x)
    {
    case 0:
        return 0;
    case 1:
        return 1;    
    default:
        break;
    }
    return(x + sayi_toplayici(x-1));
}

int main(){
    int sayi;
    printf("Sayi girin : ");
    scanf("%d",&sayi);
    printf("%d",sayi_toplayici(sayi));

    return 0;
}
