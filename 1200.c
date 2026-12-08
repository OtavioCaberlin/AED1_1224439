/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 06/12/2026
Objetivo    : Realizar inserções, buscas e percursos em uma árvore binária de busca de letras.
Dificuldade : Ler os diferentes comandos e imprimir os percursos sem espaço no final da linha.
Uso de IA   : Usei para desenvolver o código e entender como tratar os comandos e os espaços da saída.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct no {
    char letra;
    struct no *esq, *dir;
} No;

int primeiro; // Indica se é a primeira letra da linha

// Insere uma letra na árvore e retorna a raiz
No *inserir(No *raiz, char letra) {
    if (raiz == NULL) {
        raiz = malloc(sizeof(No));
        raiz->letra = letra;
        raiz->esq = NULL;
        raiz->dir = NULL;
    } else if (letra < raiz->letra) {
        raiz->esq = inserir(raiz->esq, letra);
    } else {
        raiz->dir = inserir(raiz->dir, letra);
    }
    return raiz;
}

// Retorna 1 se a letra existe na árvore e 0 se não existe
int buscar(No *raiz, char letra) {
    if (raiz == NULL) {
        return 0;
    }
    if (letra == raiz->letra) {
        return 1;
    }
    if (letra < raiz->letra) {
        return buscar(raiz->esq, letra);
    }
    return buscar(raiz->dir, letra);
}

// Imprime a letra, com espaço antes se não for a primeira
void mostrar(char letra) {
    if (primeiro == 0) {
        printf(" ");
    }
    printf("%c", letra);
    primeiro = 0;
}

void infixa(No *raiz) {
    if (raiz != NULL) {
        infixa(raiz->esq);
        mostrar(raiz->letra);
        infixa(raiz->dir);
    }
}

void prefixa(No *raiz) {
    if (raiz != NULL) {
        mostrar(raiz->letra);
        prefixa(raiz->esq);
        prefixa(raiz->dir);
    }
}

void posfixa(No *raiz) {
    if (raiz != NULL) {
        posfixa(raiz->esq);
        posfixa(raiz->dir);
        mostrar(raiz->letra);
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
    char comando[20], letra;
    No *raiz = NULL;

    while (scanf("%s", comando) != EOF) {
        primeiro = 1;

        if (strcmp(comando, "I") == 0) {
            scanf(" %c", &letra);
            raiz = inserir(raiz, letra);
        } else if (strcmp(comando, "P") == 0) {
            scanf(" %c", &letra);
            if (buscar(raiz, letra)) {
                printf("%c existe\n", letra);
            } else {
                printf("%c nao existe\n", letra);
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
