#include <stdio.h>

int main() {
    int a, b;
    
    printf("Digite o primeiro número: ");
    scanf("%d", &a);
    
    printf("Digite o segundo número: ");
    scanf("%d", &b);

    char *mensagens[] = {"Nao eh multiplo", "Eh multiplo"};
    printf("%s\n", mensagens[(a % b == 0)]);
    
    return 0;
}
