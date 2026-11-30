#include <stdio.h>

void imprimirTabuleiro(char tab[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

int verificarFim(char tab[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return 1;
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return 1;
    }
    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
        return 1;
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
        return 1;

    int cheio = 1;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (tab[i][j] == ' ') cheio = 0;

    if (cheio) return 2;
    return 0;
}

int main() {
    char tab[3][3];
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            tab[i][j] = ' ';

    char jogador = 'X';
    int lin, col, status = 0;

    imprimirTabuleiro(tab);

    while (status == 0) {
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &lin, &col);

        if (lin < 0 || lin > 2 || col < 0 || col > 2 || tab[lin][col] != ' ') {
            printf("Posicao invalida ou ocupada! Tente novamente.\n");
            continue;
        }

        tab[lin][col] = jogador;
        imprimirTabuleiro(tab);

        status = verificarFim(tab);
        if (status == 1) {
            printf("Jogador %c venceu!\n", jogador);
        } else if (status == 2) {
            printf("Empate!\n");
        } else {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}
