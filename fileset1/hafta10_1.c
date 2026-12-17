#include <stdio.h>

int main(){
    int a=5,b=6;
    int *Pnum1,*Pnum2;
    Pnum1 = &a;
    Pnum2 = &b;
    int gecici= *Pnum1;
    *Pnum1 = *Pnum2;
    *Pnum2 = gecici;
    printf("a = %d,b = %d",a,b);
    return 0;
}
