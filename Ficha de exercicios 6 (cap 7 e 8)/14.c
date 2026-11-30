#include <stdio.h>
#include <string.h>
#include <ctype.h>

int ehPalindromo(char s[]) {
    int i = 0;
    int j = strlen(s) - 1;

    while (i < j) {
        if (tolower(s[i]) != tolower(s[j])) {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("\"%s\" e um palindromo.\n", palavra);
    } else {
        printf("\"%s\" nao e um palindromo.\n", palavra);
    }

    return 0;
}
