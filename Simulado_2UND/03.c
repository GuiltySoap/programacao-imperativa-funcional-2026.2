#include <stdio.h>

int main() {
    int idade, dia;
    float valor = 40.00;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite o dia da semana (1=Dom, 2=Seg, 3=Ter, 4=Qua, 5=Qui, 6=Sex, 7=Sab): ");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4) {
        valor = valor / 2.0;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor);

    return 0;
}
