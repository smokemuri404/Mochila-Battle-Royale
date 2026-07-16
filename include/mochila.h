#ifndef MOCHILA_H
#define MOCHILA_H

#define TAM_MAX 10

// ---- DEFINIÇÃO DA STRUCT ITEM ----
typedef struct {
    char nome[30];
    char tipo[20];
    int quantidade;
} Item;

// ---- DEFINIÇÃO DA STRUCT MOCHILA (Lista Estática) ----
typedef struct {
    Item dados[TAM_MAX];
    int quantidade;
} Mochila;

// ---- PROTÓTIPOS DAS FUNÇÕES ---- 
void inicializarMochila(Mochila *m);
void cadastrarItem(Mochila *m);
void removerItem(Mochila *m);
void buscarItem(const Mochila *m);
void listarMochila(const Mochila *m);

#endif
