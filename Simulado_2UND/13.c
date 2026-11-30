#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalProduto[3] = {0, 0, 0};

    for (int i = 0; i < 4; i++) {
        printf("--- Loja %d ---\n", i + 1);
        for (int j = 0; j < 3; j++) {
            printf("Quantidade vendida do Produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
            totalProduto[j] += vendas[i][j];
        }
    }

    printf("\nTotal vendido por loja:\n");
    for (int i = 0; i < 4; i++) {
        int totalLoja = 0;
        for (int j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    int prodMaisVendido = 0;
    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[prodMaisVendido]) {
            prodMaisVendido = j;
        }
    }

    printf("\nProduto mais vendido na rede: Produto %d (%d unidades)\n",
           prodMaisVendido + 1, totalProduto[prodMaisVendido]);

    return 0;
}
