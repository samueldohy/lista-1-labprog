#include <stdio.h> 
 int main (){
   int r;
   printf("digite o raio da circunferencia");
   scanf("%d",&r);
   printf("o diametro do circulo e: %d\n",2*r);
   printf("o valor da circunferencia do circulo e: %f\n",(float)r*2*3.14159);
   printf("o valor da area do circulo e: %f\n",(float)(r*r)*3.14159);
    return 0;
 }