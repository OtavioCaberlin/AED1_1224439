/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 06/12/2026
Objetivo    : Montar uma árvore binária de busca e mostrar seus elementos nível por nível.
Dificuldade : Percorrer a árvore por nível usando uma fila em vez de recursão.
Uso de IA   : Usei para desenvolver o código e entender como usar uma fila no percurso por nível.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int valor;
    struct no *esq, *dir;
} No;

// Insere um valor na árvore e retorna a raiz
No *inserir(No *raiz, int valor) {
    if (raiz == NULL) {
        raiz = malloc(sizeof(No));
        raiz->valor = valor;
        raiz->esq = NULL;
        raiz->dir = NULL;
    } else if (valor < raiz->valor) {
        raiz->esq = inserir(raiz->esq, valor);
    } else {
        raiz->dir = inserir(raiz->dir, valor);
    }
    return raiz;
}

// Mostra a árvore nível por nível
void porNivel(No *raiz) {
    No *fila[1000];
    int inicio = 0, fim = 0;

    // Coloca a raiz na fila
    fila[fim] = raiz;
    fim++;

    while (inicio < fim) {
        // Retira o primeiro da fila
        No *atual = fila[inicio];

        if (inicio > 0) {
            printf(" ");
        }
        printf("%d", atual->valor);
        inicio++;

        // Coloca os filhos no final da fila
        if (atual->esq != NULL) {
            fila[fim] = atual->esq;
            fim++;
        }
        if (atual->dir != NULL) {
            fila[fim] = atual->dir;
            fim++;
        }
    }
}

// Libera a memória da árvore
void liberar(No *raiz) {
    if (raiz != NULL) {
        liberar(raiz->esq);
        liberar(raiz->dir);
        free(raiz);
    }
}

int main() {
    int c, n, valor, i, caso;

    scanf("%d", &c);

    for (caso = 1; caso <= c; caso++) {
        No *raiz = NULL;

        scanf("%d", &n);

        for (i = 0; i < n; i++) {
            scanf("%d", &valor);
            raiz = inserir(raiz, valor);
        }

        printf("Case %d:\n", caso);
        porNivel(raiz);
        printf("\n\n");

        liberar(raiz);
    }

    return 0;
}
