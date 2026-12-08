/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 06/12/2026
Objetivo    : Montar uma árvore binária de busca e mostrar os percursos pré-ordem, em ordem e pós-ordem.
Dificuldade : Entender a ordem das chamadas recursivas em cada percurso e acertar a formatação da saída.
Uso de IA   : Usei para desenvolver o código e entender os percursos recursivos na árvore.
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

// Raiz, esquerda, direita
void preOrdem(No *raiz) {
    if (raiz != NULL) {
        printf(" %d", raiz->valor);
        preOrdem(raiz->esq);
        preOrdem(raiz->dir);
    }
}

// Esquerda, raiz, direita
void emOrdem(No *raiz) {
    if (raiz != NULL) {
        emOrdem(raiz->esq);
        printf(" %d", raiz->valor);
        emOrdem(raiz->dir);
    }
}

// Esquerda, direita, raiz
void posOrdem(No *raiz) {
    if (raiz != NULL) {
        posOrdem(raiz->esq);
        posOrdem(raiz->dir);
        printf(" %d", raiz->valor);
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

        printf("Pre.:");
        preOrdem(raiz);

        printf("\nIn..:");
        emOrdem(raiz);

        printf("\nPost:");
        posOrdem(raiz);

        printf("\n\n");

        liberar(raiz);
    }

    return 0;
}
