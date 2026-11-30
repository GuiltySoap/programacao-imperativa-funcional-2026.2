#include <stdio.h>
#include <string.h>

int main() {
    char n1[50], n2[50], n3[50], aux[50];

    printf("Digite o primeiro nome: ");
    scanf("%49s", n1);
    printf("Digite o segundo nome: ");
    scanf("%49s", n2);
    printf("Digite o terceiro nome: ");
    scanf("%49s", n3);

    if (strcmp(n1, n2) > 0) { strcpy(aux, n1); strcpy(n1, n2); strcpy(n2, aux); }
    if (strcmp(n1, n3) > 0) { strcpy(aux, n1); strcpy(n1, n3); strcpy(n3, aux); }
    if (strcmp(n2, n3) > 0) { strcpy(aux, n2); strcpy(n2, n3); strcpy(n3, aux); }

    printf("\nOrdem alfabetica:\n%s\n%s\n%s\n", n1, n2, n3);
    return 0;
}
