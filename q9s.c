#include <stdio.h>
  int main (){
    float c,h,l;
    printf("digite o comprimento da caixa");
      scanf("%f",&c);
    printf("digite a altura da caixa");
      scanf(" %f",&h);
    printf("digite a largura da caixa");
      scanf("  %f",&l);
    printf("o volume da caixa e: %.2f\n",c*l*h);
    return 0;
  }