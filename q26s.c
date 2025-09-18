#include <stdio.h>
#include <math.h>
  int main (){
    float x ,y ,z ,ma ,mg;
   printf("Digite o primeiro valor");
   scanf("%f",&x);
    printf("Digite o segundo valor");
   scanf("%f",&y);
    printf("Digite o terceiro valor");
   scanf("%f",&z);

    ma = (x+y+z)/3;
    mg = cbrt(x*y*z);

   printf("A media aritmetica dos valores eh: %f",ma);
   printf("A media geometrica dos valores eh: %f",mg);

    return 0;
  }