#include <stdio.h>
#include <math.h>

int kare_alma(int x){
  int sonuc;
  sonuc = pow(x,2);
  return sonuc;
}

float kare_kok_alma(int x){
  float sonuc;
  if(x<0){
    printf("0'dan kucuk olamaz.\n");
    return 1;
  }
  sonuc = sqrt((float)x);
  return sonuc;
}

int main(){
  int secenek,sayi;

  do{
    printf("ne yapmak istiyorsun (kare = 1,karekok = 2) : ");
    scanf(" %d",&secenek);
    printf("\n");
  }while(secenek != 1 && secenek != 2);
  printf("sayi yaz : ");
  scanf(" %d",&sayi);
  printf("\n");
  switch(secenek){
    case 1:
      printf("sayinizin karesi %d",kare_alma(sayi));
      break;
    case 2:
      printf("sayinizin karekoku %.2f",kare_kok_alma(sayi));
      break;
    default:
      break;
  }
  return 0;
}
