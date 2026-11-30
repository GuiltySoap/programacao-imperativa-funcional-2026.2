#include <stdio.h>

typedef struct {
    char nome[50];
    float peso;
    float calorias;
} Dieta;

int main() {
    Dieta alimentos[5];
    float totalCal = 0.0;
    int idxMaisCal = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento %d - Nome: ", i + 1);
        scanf(" %49[^\n]", alimentos[i].nome);
        printf("Peso (g) e Calorias: ");
        scanf("%f %f", &alimentos[i].peso, &alimentos[i].calorias);

        totalCal += alimentos[i].calorias;
        if (alimentos[i].calorias > alimentos[idxMaisCal].calorias) {
            idxMaisCal = i;
        }
    }

    printf("\n--- Lista de Alimentos ---\n");
    for (int i = 0; i < 5; i++) {
        printf("%s - %.1fg - %.1f kcal\n", alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    }

    printf("\nTotal de calorias da refeicao: %.1f kcal\n", totalCal);
    printf("Alimento mais calorico: %s (%.1f kcal)\n", alimentos[idxMaisCal].nome, alimentos[idxMaisCal].calorias);

    return 0;
}
