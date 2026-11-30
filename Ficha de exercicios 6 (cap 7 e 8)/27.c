#include <stdio.h>

typedef enum { INTEIRO, REAL, CARACTERE } TipoDado;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    TipoDado tipo;
    Valor val;
} Registro;

int main() {
    Registro regs[3];

    for (int i = 0; i < 3; i++) {
        int t;
        printf("Registro %d - Tipo (0=INTEIRO, 1=REAL, 2=CARACTERE): ", i + 1);
        scanf("%d", &t);
        regs[i].tipo = (TipoDado)t;

        if (regs[i].tipo == INTEIRO) {
            printf("Digite o inteiro: ");
            scanf("%d", &regs[i].val.i);
        } else if (regs[i].tipo == REAL) {
            printf("Digite o real: ");
            scanf("%f", &regs[i].val.f);
        } else {
            printf("Digite o caractere: ");
            scanf(" %c", &regs[i].val.c);
        }
    }

    printf("\n--- Registros Lidos ---\n");
    for (int i = 0; i < 3; i++) {
        if (regs[i].tipo == INTEIRO)
            printf("Registro %d (INTEIRO): %d\n", i + 1, regs[i].val.i);
        else if (regs[i].tipo == REAL)
            printf("Registro %d (REAL): %.2f\n", i + 1, regs[i].val.f);
        else
            printf("Registro %d (CARACTERE): %c\n", i + 1, regs[i].val.c);
    }

    /*
     * Explicacao de sizeof(Valor):
     * Em uma union, todos os membros compartilham o mesmo espaco de memoria.
     * Portanto, o tamanho da union e igual ao tamanho do seu maior membro
     * (neste caso, int ou float, geralmente 4 bytes), e nao a soma deles.
     */
    printf("\nsizeof(Valor) = %zu bytes\n", sizeof(Valor));

    return 0;
}
