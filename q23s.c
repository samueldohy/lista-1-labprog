#include <stdio.h>
#include <math.h>
   int main(){
     int x;
     int n;
     int base = 2;
     printf("digite um número");
     scanf("%d",&x);
     printf( "digite uma expoente");
     scanf("%d",&n);
     
     int resultado = (int)pow(base,n);

     printf("o resultado é : %d",x*resultado);

    return 0;
   }