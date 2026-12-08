/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 06/12/2026
Objetivo    : Realizar inserções, remoções, buscas e percursos em uma árvore binária de busca de inteiros.
Dificuldade : Remover um nó com dois filhos colocando o seu antecessor no lugar.
Uso de IA   : Usei para desenvolver o código e entender os casos de remoção em uma árvore binária de busca.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct no {
    int valor;
    struct no *esq, *dir;
} No;

int primeiro; // Indica se é o primeiro número da linha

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

// Retorna 1 se o valor existe na árvore e 0 se não existe
int buscar(No *raiz, int valor) {
    if (raiz == NULL) {
        return 0;
    }
    if (valor == raiz->valor) {
        return 1;
    }
    if (valor < raiz->valor) {
        return buscar(raiz->esq, valor);
    }
    return buscar(raiz->dir, valor);
}

// Remove um valor da árvore e retorna a raiz
No *remover(No *raiz, int valor) {
    No *aux;

    if (raiz == NULL) {
        return NULL; // O valor não existe
    }

    if (valor < raiz->valor) {
        raiz->esq = remover(raiz->esq, valor);
    } else if (valor > raiz->valor) {
        raiz->dir = remover(raiz->dir, valor);
    } else if (raiz->esq == NULL) {
        // Sem filho na esquerda: o filho da direita sobe
        aux = raiz->dir;
        free(raiz);
        return aux;
    } else if (raiz->dir == NULL) {
        // Sem filho na direita: o filho da esquerda sobe
        aux = raiz->esq;
        free(raiz);
        return aux;
    } else {
        // Dois filhos: procura o antecessor (maior da esquerda)
        aux = raiz->esq;
        while (aux->dir != NULL) {
            aux = aux->dir;
        }
        raiz->valor = aux->valor;
        raiz->esq = remover(raiz->esq, aux->valor);
    }

    return raiz;
}

// Imprime o valor, com espaço antes se não for o primeiro
void mostrar(int valor) {
    if (primeiro == 0) {
        printf(" ");
    }
    printf("%d", valor);
    primeiro = 0;
}

void infixa(No *raiz) {
    if (raiz != NULL) {
        infixa(raiz->esq);
        mostrar(raiz->valor);
        infixa(raiz->dir);
    }
}

void prefixa(No *raiz) {
    if (raiz != NULL) {
        mostrar(raiz->valor);
        prefixa(raiz->esq);
        prefixa(raiz->dir);
    }
}

void posfixa(No *raiz) {
    if (raiz != NULL) {
        posfixa(raiz->esq);
        posfixa(raiz->dir);
        mostrar(raiz->valor);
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
    char comando[20];
    int valor;
    No *raiz = NULL;

    while (scanf("%s", comando) != EOF) {
        primeiro = 1;

        if (strcmp(comando, "I") == 0) {
            scanf("%d", &valor);
            raiz = inserir(raiz, valor);
        } else if (strcmp(comando, "R") == 0) {
            scanf("%d", &valor);
            raiz = remover(raiz, valor);
        } else if (strcmp(comando, "P") == 0) {
            scanf("%d", &valor);
            if (buscar(raiz, valor)) {
                printf("%d existe\n", valor);
            } else {
                printf("%d nao existe\n", valor);
            }
        } else if (strcmp(comando, "INFIXA") == 0) {
            infixa(raiz);
            printf("\n");
        } else if (strcmp(comando, "PREFIXA") == 0) {
            prefixa(raiz);
            printf("\n");
        } else {
            posfixa(raiz);
            printf("\n");
        }
    }

    liberar(raiz);

    return 0;
}
