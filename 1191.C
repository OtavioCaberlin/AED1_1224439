/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 06/12/2026
Objetivo    : Descobrir o percurso pós-ordem de uma árvore a partir dos percursos pré-ordem e em ordem.
Dificuldade : Separar as subárvores esquerda e direita dentro dos dois percursos usando recursão.
Uso de IA   : Usei para desenvolver o código e entender como dividir os percursos recursivamente.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

// Mostra a pós-ordem da árvore com n nós
void posOrdem(char *pre, char *in, int n) {
    int i = 0;

    if (n == 0) {
        return;
    }

    // A raiz é a primeira letra da pré-ordem, procura ela na em ordem
    while (in[i] != pre[0]) {
        i++;
    }

    // As i letras antes da raiz são da esquerda e o resto é da direita
    posOrdem(pre + 1, in, i);
    posOrdem(pre + 1 + i, in + i + 1, n - i - 1);

    // A raiz é mostrada por último
    printf("%c", pre[0]);
}

int main() {
    char pre[100], in[100];

    while (scanf("%s %s", pre, in) != EOF) {
        posOrdem(pre, in, strlen(pre));
        printf("\n");
    }

    return 0;
}
