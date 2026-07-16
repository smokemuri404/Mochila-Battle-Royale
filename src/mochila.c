#include <stdio.h>
#include <string.h>
#include "../include/mochila.h"

// ---- LIMPA A MOCHILA NO COMEÇO ----
void inicializarMochila(Mochila *m) {
    m->quantidade = 0;
}

// ---- CADASTRA UM NOVO ITEM ----
void cadastrarItem(Mochila *m) {
    if (m->quantidade >= TAM_MAX) {
        printf("\n[ERRO] Mochila cheia! Nao consegue carregar mais que %d itens.\n", TAM_MAX);
        return;
    }

    Item novo;
    printf("\n--- Cadastrar Novo Item ---");
    printf("\nNome do Item: ");
    scanf(" %29[^\n]", novo.nome);
    printf("Tipo (ex: arma, municao, cura): ");
    scanf(" %19[^\n]", novo.tipo);
    printf("Quantidade: ");
    if (scanf("%d", &novo.quantidade) != 1) {
        printf("[ERRO] Quantidade invalida! Cadastrado com quantidade 1.\n");
        novo.quantidade = 1;
        while (getchar() != '\n');
    }

    // ---- GUARDA NA MOCHILA ----
    m->dados[m->quantidade] = novo;
    m->quantidade++;
    
    printf("\n[SUCESSO] \"%s\" guardado na mochila!\n", novo.nome);
    listarMochila(m);
}

// ---- REMOVE ITEM PROCURADO PELO NOME ----
void removerItem(Mochila *m) {
    if (m->quantidade == 0) {
        printf("\nMochila vazia! Nada para tirar de dentro.\n");
        return;
    }

    char nomeBusca[30];
    printf("\nDigite o nome do item que quer remover: ");
    scanf(" %29[^\n]", nomeBusca);

    int i, achouPos = -1;
    
    // ---- BUSCA SEQUENCIAL ----
    for (i = 0; i < m->quantidade; i++){
        if (strcmp(m->dados[i].nome, nomeBusca) == 0){
            achouPos = i;
            break;
        }
    }

    if (achouPos == -1){
        printf("\n[ERRO] Item \"%s\" nao existe na mochila.\n", nomeBusca);
        return;
    }
    
    // ---- DESLOCAMENTO DE ELEMENTOS (Tapar o "buraco") ----
    for (i = achouPos; i < m->quantidade - 1; i++) {
        m->dados[i] = m->dados[i + 1];
    }    
    m->quantidade--;

    printf("\n[SUCESSO] \"%s\" foi tirado da mochila!\n", nomeBusca);
    listarMochila(m);
}

void buscarItem(const Mochila *m) {
    if (m->quantidade == 0) {
        printf("\nMochila vazia! Nao ha o que procurar.\n");
        return;
    }

    char nomeBusca[30];
    printf("\nDigite o nome do item que procura: ");
    scanf(" %29[^\n]", nomeBusca);

    printf("\n... Rastreando itens ...\n");
    for (int i = 0; i < m->quantidade; i++){
        if(strcmp(m->dados[i].nome, nomeBusca) == 0) {
            printf("\n[ITEM ENCONTRADO!]");
            printf("\n-> Nome: %s", m->dados[i].nome);
            printf("\n-> Tipo: %s", m->dados[i].tipo);
            printf("\n-> Quantidade: %d\n", m->dados[i].quantidade);
            return;
        }
    }

    printf("\n[AVISOS] Item \"%s\" nao foi avistado na mochila.\n", nomeBusca);
}

void listarMochila(const Mochila *m) {
    printf("\n --- CONTEUDO ATUAL DA MOCHILA (%d/%d) ---", m->quantidade, TAM_MAX);
    if (m->quantidade == 0) {
        printf("\nA mochila esta vazia!\n");
        return;
    }

    for (int i = 0; i < m->quantidade; i++) {
        printf("\n[%d] Nome: %-15s | Tipo: %-10s | QTD: %d",
            i + 1, m->dados[i].nome, m->dados[i].tipo, m->dados[i].quantidade);  
    }
    printf("\n------------------------------------------------\n");
}
