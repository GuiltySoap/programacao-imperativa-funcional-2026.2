#include <stdio.h>

int somaVetor(int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int maior = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int vet[8], x, pos;

    printf("Digite 8 numeros inteiros:\n");
    for (int i = 0; i < 8; i++) {
        scanf("%d", &vet[i]);
    }

    printf("Digite o valor a buscar: ");
    scanf("%d", &x);

    printf("Soma dos elementos: %d\n", somaVetor(vet, 8));
    printf("Maior valor: %d\n", maiorValor(vet, 8));
    pos = buscaValor(vet, 8, x);
    if (pos != -1) {
        printf("Valor %d encontrado na posicao %d.\n", x, pos);
    } else {
        printf("Valor %d nao encontrado (-1).\n", x);
    }

    return 0;
}
