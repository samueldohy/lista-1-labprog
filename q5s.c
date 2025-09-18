#include <stdio.h>
  int main (){
    float h;
    char s;
  printf("digite sua altura");
  scanf("%f",&h);
  printf("digite seu sexo");
  scanf(" %c",&s);
   if (s == 'f' || s == 'F') {
     printf("seu peso ideal é %.2f\n",61.1 * h - 44);
   } else if (s == 'm'|| s == 'M' ) {
     printf("seu peso ideal é %.2f\n",72.7 * h - 58);
   } else {
     printf("sexo inválido");
   }
    return 0;
  }