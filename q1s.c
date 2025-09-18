#include <stdio.h>
  int main(){
    int x;

    printf("digite um numero");
    scanf("%d", &x);

    printf("o valor em hexadecimal: %X\n", x);
    printf("o valor em octal : %o\n", x);
    return 0;
  }