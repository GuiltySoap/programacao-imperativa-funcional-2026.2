#include <stdio.h>

#define TAM 10

int main() {
    float temp[TAM], soma = 0, media, maior;
    int posMaior = 0, acimaMedia = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Temperatura do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma += temp[i];

        if (i == 0 || temp[i] > maior) {
            maior = temp[i];
            posMaior = i;
        }
    }

    media = soma / TAM;

    for (int i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            acimaMedia++;
        }
    }

    printf("\nTemperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f (posicao %d / dia %d)\n", maior, posMaior, posMaior + 1);
    printf("Dias acima da media: %d\n", acimaMedia);

    return 0;
}
