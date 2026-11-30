#include <stdio.h>

int main() {
    char msg[200];
    int k;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(msg);

    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = ((k % 26) + 26) % 26;

    for (int i = 0; msg[i] != '\0'; i++) {
        if (msg[i] >= 'A' && msg[i] <= 'Z') {
            msg[i] = ((msg[i] - 'A' + k) % 26) + 'A';
        }
    }

    printf("Mensagem criptografada: ");
    puts(msg);

    return 0;
}
