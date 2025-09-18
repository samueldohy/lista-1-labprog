#include <stdio.h>
  int main (){
    float x;
    float y;
    printf("digite um número");
    scanf("%f",&x);
    printf("digite um outro número");
    scanf("%f",&y);
    printf("o valor da soma é : %.2f\n",x+y);
    printf("o valor da subtracão é : %.2f\n",x-y);
    printf("o valor do produto é : %.2f\n",x*y);
    printf("o valor da divisão é : %.2f\n",x/y);
    printf("o valor do resto é : %.2f\n",(int) x % (int) y);
 return 0;
  }