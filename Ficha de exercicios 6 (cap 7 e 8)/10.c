#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5

int main() {
    int jogos[JOGOS][6];
    srand(time(NULL));

    for (int i = 0; i < JOGOS; i++) {
        for (int j = 0; j < 6; j++) {
            int num, repetido;
            do {
                repetido = 0;
                num = rand() % 60 + 1;
                for (int k = 0; k < j; k++) {
                    if (jogos[i][k] == num) {
                        repetido = 1;
                        break;
                    }
                }
            } while (repetido);
            jogos[i][j] = num;
        }
    }

    printf("Jogos gerados:\n");
    for (int i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (int j = 0; j < 6; j++) {
            printf("%02d ", jogos[i][j]);
        }
        printf("\n");
    }

    return 0;
}
