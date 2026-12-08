/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 06/12/2026
Objetivo    : Ler um vetor de 10 posições e substituir os valores nulos e negativos por 1.
Dificuldade : Acessar as posições do vetor usando apenas ponteiros, sem colchetes.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    int *x = malloc(10 * sizeof(int));

    // x + i é o endereço da posição i
    for (i = 0; i < 10; i++) {
        scanf("%d", x + i);
    }

    // *(x + i) é o valor da posição i
    for (i = 0; i < 10; i++) {
        if (*(x + i) <= 0) {
            *(x + i) = 1;
        }
        printf("X[%d] = %d\n", i, *(x + i));
    }

    free(x);

    return 0;
}
