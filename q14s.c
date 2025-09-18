#include <stdio.h>
  int main (){
    int d;
    float s;

   printf("digite o numero de dias trabalhados");
    scanf("%d",&d);

   if (d <= 10) {
     printf("seu salario é : %.2f\n",s = d*50.25);
   } else if (10 < d <=20) {
     printf("seu salario é : %.2f\n",s=0.9*(1.2*(d*50.25)));
   } else if (d > 20){
        ("seu salario é : %.2f\n",s=0.9*(1.3*(d*50.25)));
     }
    return 0;
  }