#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nomes[5][30];
    int idxLongo = 0, idxCurto = 0, mesmaLetra = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf("%29s", nomes[i]);
    }

    char primeiraLetra = tolower(nomes[0][0]);

    for (int i = 0; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[idxLongo])) idxLongo = i;
        if (strlen(nomes[i]) < strlen(nomes[idxCurto])) idxCurto = i;
        if (tolower(nomes[i][0]) == primeiraLetra) mesmaLetra++;
    }

    printf("\nNome mais longo: %s\n", nomes[idxLongo]);
    printf("Nome mais curto: %s\n", nomes[idxCurto]);
    printf("Nomes que comecam com '%c': %d\n", nomes[0][0], mesmaLetra);

    return 0;
}
