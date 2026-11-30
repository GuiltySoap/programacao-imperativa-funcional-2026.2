#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrarLivro(Livro bib[], int *qtd) {
    if (*qtd >= MAX_LIVROS) {
        printf("Biblioteca cheia!\n");
        return;
    }
    printf("Titulo: ");
    scanf(" %59[^\n]", bib[*qtd].titulo);
    printf("Autor: ");
    scanf(" %49[^\n]", bib[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &bib[*qtd].ano);
    bib[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(Livro bib[], int qtd) {
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    for (int i = 0; i < qtd; i++) {
        printf("[%d] %s - %s (%d) | %s\n", i + 1, bib[i].titulo, bib[i].autor,
               bib[i].ano, bib[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

void buscarLivro(Livro bib[], int qtd) {
    char busca[60];
    printf("Digite o titulo para busca: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(bib[i].titulo, busca) == 0) {
            printf("Encontrado: %s - %s (%d) | %s\n", bib[i].titulo, bib[i].autor,
                   bib[i].ano, bib[i].disponivel ? "Disponivel" : "Emprestado");
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void emprestarLivro(Livro bib[], int qtd) {
    char busca[60];
    printf("Titulo do livro para emprestar: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(bib[i].titulo, busca) == 0) {
            if (bib[i].disponivel) {
                bib[i].disponivel = 0;
                printf("Emprestimo realizado!\n");
            } else {
                printf("Livro ja esta emprestado.\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void devolverLivro(Livro bib[], int qtd) {
    char busca[60];
    printf("Titulo do livro para devolver: ");
    scanf(" %59[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(bib[i].titulo, busca) == 0) {
            if (!bib[i].disponivel) {
                bib[i].disponivel = 1;
                printf("Devolucao registrada!\n");
            } else {
                printf("Este livro ja estava disponivel.\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

int main() {
    Livro biblioteca[MAX_LIVROS];
    int qtd = 0, op;

    do {
        printf("\n--- Mini Biblioteca ---\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &op);

        switch (op) {
            case 1: cadastrarLivro(biblioteca, &qtd); break;
            case 2: listarLivros(biblioteca, qtd); break;
            case 3: buscarLivro(biblioteca, qtd); break;
            case 4: emprestarLivro(biblioteca, qtd); break;
            case 5: devolverLivro(biblioteca, qtd); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (op != 0);

    return 0;
}
