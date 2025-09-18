#include <stdio.h>
 int main (){
     int x;

     printf("Digite um valor");
     scanf("%d",&x);

     printf("o valor e %d\n",x*3);
     printf("o valor e %d\n",x*x);

    float y  = ( (float) x) / 2;
    
     printf("o valor e %.1f\n",y);

    return 0;
 }