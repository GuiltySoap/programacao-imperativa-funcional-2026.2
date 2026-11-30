#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario f[4];
    float soma = 0, media;
    int idxMaior = 0;

    for (int i = 0; i < 4; i++) {
        printf("--- Funcionario %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", f[i].nome);
        printf("Codigo: ");
        scanf("%d", &f[i].codigo);
        printf("Salario: R$ ");
        scanf("%f", &f[i].salario);

        soma += f[i].salario;
        if (f[i].salario > f[idxMaior].salario) {
            idxMaior = i;
        }
    }

    media = soma / 4.0;

    printf("\nMaior salario: %s (Codigo %d) - R$ %.2f\n",
           f[idxMaior].nome, f[idxMaior].codigo, f[idxMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("\nReajuste de 10%% para salarios abaixo da media:\n");
    for (int i = 0; i < 4; i++) {
        if (f[i].salario < media) {
            printf("%s: R$ %.2f -> R$ %.2f\n",
                   f[i].nome, f[i].salario, f[i].salario * 1.10);
        }
    }

    return 0;
}
