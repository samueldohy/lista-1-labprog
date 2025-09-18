#include <stdio.h>
  int main (){
    int c;
    int f;
   printf("digite o valor em celcius");
    scanf("%d",&c);
   f = (9 * c / 5) + 32 ;
   printf("o valor em fahrenheit = %d",f);
    return 0;
  }