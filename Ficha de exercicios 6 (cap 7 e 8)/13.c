#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[200];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase); // Nota: em compiladores C11+, pode ser substituido por fgets(frase, sizeof(frase), stdin)

    int tam = strlen(frase);
    for (int i = 0; i < tam; i++) {
        char c = tolower(frase[i]);
        if (c == ' ') {
            espacos++;
        } else if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vogais++;
            else
                consoantes++;
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}
