#include <stdio.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario u;
    int opcao;

    printf("Nome do usuario: ");
    scanf(" %49[^\n]", u.nome);

    printf("Nivel (1 = Visitante, 2 = Usuario, 3 = Admin): ");
    scanf("%d", &opcao);
    u.nivel = (Nivel)opcao;

    printf("Permissoes de %s: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("nivel invalido!\n");
            break;
    }

    return 0;
}
