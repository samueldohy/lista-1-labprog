#include <stdio.h>
 int main (){
    int x;
    int y;
    int t;
  printf("digite um numero");
   scanf("%d",&x);
  printf("digite um numero");
   scanf("%d",&y);

     t = x;
     x = y;
     y = t;
     
  printf("o novo valor e : %d",x);
  printf(" o novo valor e : %d",y);
    return 0;
 }