#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char busca[30];
    int encontrado = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nome do convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }

    printf("\nDigite o nome a buscar: ");
    scanf(" %29[^\n]", busca);

    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            printf("Convidado encontrado na posicao %d.\n", i + 1);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("Convidado nao esta na lista.\n");
    }

    return 0;
}
