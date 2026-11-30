#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[6];
    int codAlvo, novoStatus;

    for (int i = 0; i < 6; i++) {
        int st;
        printf("Pedido %d - Codigo, Valor e Status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ", i + 1);
        scanf("%d %f %d", &pedidos[i].codigo, &pedidos[i].valor, &st);
        pedidos[i].status = (Status)st;
    }

    printf("\nInforme o codigo do pedido para alterar o status: ");
    scanf("%d", &codAlvo);
    printf("Novo status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
    scanf("%d", &novoStatus);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codAlvo) {
            pedidos[i].status = (Status)novoStatus;
            break;
        }
    }

    int qtd[3] = {0};
    float total[3] = {0.0};
    const char *nomesStatus[] = {"PENDENTE", "PAGO", "ENTREGUE"};

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].status >= 0 && pedidos[i].status <= 2) {
            qtd[pedidos[i].status]++;
            total[pedidos[i].status] += pedidos[i].valor;
        }
    }

    printf("\n--- Resumo por Status ---\n");
    for (int s = 0; s < 3; s++) {
        printf("%s: %d pedido(s) - Valor total: R$ %.2f\n", nomesStatus[s], qtd[s], total[s]);
    }

    return 0;
}
