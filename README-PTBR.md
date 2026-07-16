# 🎒 Mochila de Sobrevivência (Free Fire Theme)

[![C Language](https://img.shields.io/badge/Language-C-blue.svg)](https://en.wikipedia.org/wiki/C_(programming_language))
[![Data Structure](https://img.shields.io/badge/Data_Structure-Static_List-orange)](https://en.wikipedia.org/wiki/Static_array)

Este é um projeto didático que simula o gerenciamento de inventário (mochila de sobrevivência) inspirado no jogo **Free Fire**, desenvolvido inteiramente na linguagem **C**. 

O objetivo principal é aplicar conceitos fundamentais de **Estrutura de Dados**, utilizando uma **Lista Estática Sequencial** para gerenciar os itens coletados (looteados) pelo jogador ao longo de uma partida.

---

## 🧠 Conceitos de Estruturas de Dados Aplicados

O sistema implementa operações clássicas de gerenciamento sobre listas lineares:

* **Armazenamento Estático (`Struct`):** Uso de arrays de tamanho fixo (`TAM_MAX = 10`) encapsulados dentro de uma estrutura, garantindo previsibilidade de consumo de memória.
* **Busca Sequencial:** Varredura linear na lista para encontrar itens pelo nome na busca e remoção.
* **Deslocamento de Memória (Remoção):** Ao remover um elemento do meio da lista, todos os elementos subsequentes são deslocados uma posição para trás para manter a integridade física da sequência e evitar fragmentação.

---

## 🚀 Funcionalidades

* **🎒 Inicializar Inventário:** Limpa a mochila ao iniciar o jogo.
* **⚔️ Cadastrar Item (Lootear):** Insere itens especificando nome, tipo (ex: *arma*, *cura*, *munição*) e quantidade. Impede inserções caso a mochila atinja seu limite físico de 10 slots.
* **🗑️ Remover Item (Descartar):** Busca e remove um item pelo nome, reorganizando a memória automaticamente.
* **🔍 Buscar Item (Procurar):** Informa as propriedades detalhadas de um item específico presente no inventário.
* **📋 Listar todos os Itens:** Exibe o status de armazenamento da mochila (`X/10 slots ocupados`) e os atributos de cada item de forma tabular.

---

## 🛠️ Como Compilar e Executar

### Pré-requisitos
* Compilador `gcc` instalado.
* Utilitário `make` (opcional, mas recomendado).

### Compilando com o Makefile (Linux/macOS)
No terminal, execute:
```bash
make
