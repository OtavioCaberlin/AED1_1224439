/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 06/12/2026
Objetivo    : Contar o menor número de trocas entre vagões vizinhos para ordenar o trem.
Dificuldade : Perceber que a quantidade de trocas é a mesma feita pelo Bubble Sort.
Uso de IA   : Usei para desenvolver o código e entender a relação do problema com o Bubble Sort.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int n, l, i, j, aux, trocas;
    int vagao[100];

    scanf("%d", &n);

    while (n--) {
        scanf("%d", &l);

        for (i = 0; i < l; i++) {
            scanf("%d", &vagao[i]);
        }

        trocas = 0;

        // Bubble Sort contando as trocas
        for (i = 0; i < l - 1; i++) {
            for (j = 0; j < l - 1 - i; j++) {
                if (vagao[j] > vagao[j + 1]) {
                    aux = vagao[j];
                    vagao[j] = vagao[j + 1];
                    vagao[j + 1] = aux;
                    trocas++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}
