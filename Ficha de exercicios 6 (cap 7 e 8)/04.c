#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, diasPassados = 0, diasFaltam;

    printf("Digite o dia e o mes (DD MM): ");
    scanf("%d %d", &dia, &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida!\n");
        return 1;
    }

    for (int i = 0; i < mes - 1; i++) {
        diasPassados += dmes[i];
    }
    diasPassados += dia;
    diasFaltam = 365 - diasPassados;

    printf("Dias passados desde 1o de janeiro: %d\n", diasPassados);
    printf("Dias que faltam para o fim do ano: %d\n", diasFaltam);

    return 0;
}
