#include <stdio.h>

int main() {
    int ocup[3][2][4];
    int totalGeral = 0;

    for (int b = 0; b < 3; b++) {
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                printf("Bloco %d, Andar %d, Apto %d - Moradores: ", b + 1, a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }
        }
    }

    printf("\n");
    for (int b = 0; b < 3; b++) {
        int totalBloco = 0;
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                totalBloco += ocup[b][a][ap];
            }
        }
        printf("Total de moradores no Bloco %d: %d\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("Total geral do condominio: %d\n", totalGeral);
    return 0;
}
