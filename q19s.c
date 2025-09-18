#include <stdio.h>

int main() {
    int numero;
    
    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    printf("O numero %d é %s\n", numero, (numero % 2 == 0) ? "par" : "impar");

    return 0;
}
