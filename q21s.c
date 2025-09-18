#include <stdio.h>

int main() {
    // Lista de caracteres
    char chars[] = {'A', 'B', 'C', 'a', 'b', 'c', '0', '1', '2', '$', '*', '+', '/', ' '};
    int tamanho = sizeof(chars) / sizeof(chars[0]);

    printf("Caractere\tASCII\n");
    printf("-----------------------\n");

    for (int i = 0; i < tamanho; i++) {
        printf("    %c\t\t%d\n", chars[i], chars[i]);
    }

    return 0;
}
