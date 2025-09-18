#include <stdio.h>

int main() {
    int numero, centena, dezena, unidade, invertido;

    printf("Digite um número de três dígitos: ");
    scanf("%d", &numero);

    if (numero >= 100 && numero <= 999) {
        centena = numero / 100;
        dezena = (numero / 10) % 10;
        unidade = numero % 10;

        invertido = unidade * 100 + dezena * 10 + centena;

        printf("Número invertido: %d\n", invertido);
    } else {
        printf("Erro: você deve digitar um número com exatamente três dígitos.\n");
    }

    return 0;
}

