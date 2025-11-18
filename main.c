#include <stdio.h>
#include <string.h>

/*
    Estrutura Territorio
    --------------------
    Representa um território do jogo War.
    Cada território possui:
    - nome: nome do território
    - cor: cor do exército
    - tropas: quantidade de tropas alocadas
*/
typedef struct {
    char nome[30];
    char cor[10];
    int tropas;
} Territorio;

int main() {

    // Vetor que armazena 5 territórios
    Territorio territorios[5];

    printf("=== Cadastro de Territorios do Jogo War ===\n\n");

    // Cadastro dos dados com uso de laço for
    for (int i = 0; i < 5; i++) {
        printf("Território %d\n", i + 1);

        printf("Nome: ");
        scanf(" %29[^\n]", territorios[i].nome);   // Lê string com espaços

        printf("Cor do exercito: ");
        scanf(" %9s", territorios[i].cor);         // Lê palavra sem espaços

        printf("Quantidade de tropas: ");
        scanf("%d", &territorios[i].tropas);

        printf("\n");
    }

    // Exibe os dados cadastrados
    printf("\n=== Territorios Cadastrados ===\n");

    for (int i = 0; i < 5; i++) {
        printf("\nTerritório %d:\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do exército: %s\n", territorios[i].cor);
        printf("Tropas: %d\n", territorios[i].tropas);
    }

    return 0;
}
