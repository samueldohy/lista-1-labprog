#include <stdio.h>
  int main (){
    float r;
    float d;
    printf("digite a cotacao do dolar");
    scanf("%f",&d);
    printf("digite o valor em reais");
    scanf("%f",&r);
    printf("o valor em dolares e %f\n",r/d);
    return 0;
  }