#include <stdio.h>

int ebobcu(int x,int y){
    int guess;
    for(int i=1;i<((x > y) ? x : y);i++){
        if(x%i==0){
            if(y%i==0){
                guess = i;
                }
            }
    }
    return guess;
}

int main(){
    int x,y;
    printf("Sayilari girin : ");
    scanf("%d %d",&x,&y);
    printf("Ebob %d",ebobcu(x,y));
    return 0;
}
