#include <stdio.h>
int main (){
    int ht;
    float di,sl,sb,ha;
   printf("qual o valor recebido por hora aula?");
    scanf("%f",&ha);
   printf("qual o valor de horas trabalhadas?");
    scanf("%d",&ht);
   printf("qual o valor do desconto do INSS?(escreva em forma decimal)");
    scanf("%f",&di);
     di = 1-di;
   printf("seu salario bruto e : %.3f",sb = ha * ht);
   printf(" seu salario liquido e : %.3f",sl = di*(ha * ht));
    return 0;
 }