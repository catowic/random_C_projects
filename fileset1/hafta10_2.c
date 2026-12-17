#include <stdio.h>

int main(){
    int a,b,c;
    int *ptra,*ptrb,*ptrc;
    int *max;

    printf("\nEnter a number : ");
    scanf("%d",&a);
    printf("\nEnter a number : ");
    scanf("%d",&b);
    printf("\nEnter a number : ");
    scanf("%d",&c);

    ptra = &a;
    ptrb = &b;
    ptrc = &c;

    max = ptra;
    if(*ptrb>*max)
        max = ptrb;
    if(*ptrc>*max)
        max = ptrc;

    printf("En buyuk sayi %d",*max);


    return 0;
}
