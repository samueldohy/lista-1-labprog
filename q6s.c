#include <stdio.h> 
 int main (){
   int h,m,s;
   printf("digite o tempo total(de espaço entre as unidades de hora)");
   scanf("%d %d %d", &h ,&m ,&s);
   printf("o tempo total em segundos é %d\n", h * 3600 + m * 60 + s * 1);
    return 0;
 }