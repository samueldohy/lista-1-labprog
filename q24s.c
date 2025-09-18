#include <stdio.h>

int main() {
    int tempo_total, horas, minutos, segundos, resto;

    printf("Digite o tempo em segundos: ");
    scanf("%d", &tempo_total);

    horas = tempo_total / 3600;
    resto = tempo_total % 3600;
    minutos = resto / 60;
    segundos = resto % 60;

    printf("%d segundos equivalem a %d horas, %d minutos e %d segundos.\n",
           tempo_total, horas, minutos, segundos);

    return 0;
}
