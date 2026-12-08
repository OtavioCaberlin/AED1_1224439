/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1256
Data        : 06/12/2026
Objetivo    : Montar uma tabela hash com listas encadeadas e mostrar as chaves de cada posição.
Dificuldade : Tratar as colisões inserindo as chaves no final da lista de cada posição.
Uso de IA   : Usei para desenvolver o código e entender como tratar colisões com lista encadeada.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int chave;
    struct no *prox;
} No;

// Insere uma chave no final da lista e retorna o início dela
No *inserir(No *lista, int chave) {
    if (lista == NULL) {
        lista = malloc(sizeof(No));
        lista->chave = chave;
        lista->prox = NULL;
    } else {
        lista->prox = inserir(lista->prox, chave);
    }
    return lista;
}

int main() {
    int n, m, c, chave, pos, i, caso;
    No *tabela[200], *atual, *aux;

    scanf("%d", &n);

    for (caso = 0; caso < n; caso++) {
        scanf("%d %d", &m, &c);

        // Começa com todas as listas vazias
        for (i = 0; i < m; i++) {
            tabela[i] = NULL;
        }

        // A posição da chave é o resto da divisão por m
        for (i = 0; i < c; i++) {
            scanf("%d", &chave);
            pos = chave % m;
            tabela[pos] = inserir(tabela[pos], chave);
        }

        // Linha em branco entre os casos
        if (caso > 0) {
            printf("\n");
        }

        // Mostra e libera cada lista
        for (i = 0; i < m; i++) {
            printf("%d -> ", i);

            atual = tabela[i];
            while (atual != NULL) {
                printf("%d -> ", atual->chave);
                aux = atual;
                atual = atual->prox;
                free(aux);
            }

            printf("\\\n");
        }
    }

    return 0;
}
