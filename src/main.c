#include <stdio.h>
#include "../include/mochila.h"

int main(){
    Mochila minhaMochila;
    inicializarMochila(&minhaMochila);
    int opcao;

    do {
        printf("\n---- MOCHILA DE SOBREVIVENCIA FREE FIRE ----\n");
        printf("\n1. Cadastrar Item (Lootear)\n");
        printf("2. Remover Item (Descartar)\n");
        printf("3. Buscar Item (Procurar)\n");
        printf("4. Listar todos os Itens\n");
        printf("0. Sair do Inventario\n");
        printf("\nEscolha uma opção:\n");

        if (scanf("%d", &opcao) != 1){
            while (getchar() != '\n'); // LIMPA SUJEIRA
            opcao = -1;
        }

        switch (opcao) {
            case 1:
                cadastrarItem(&minhaMochila);
                break;
            case 2:
                removerItem(&minhaMochila);
                break;
            case 3:
                buscarItem(&minhaMochila);
                break;
            case 4:
                listarMochila(&minhaMochila);
                break;
            case 0:
                printf("\nSaindo da Mochila ...\n\n");
                break;  
            default:
                printf("Opcao invalida! Selecione uma opcao valida\n");
        }
    } while (opcao != 0);

    return 0;
}
