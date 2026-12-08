/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 06/12/2026
Objetivo    : Montar e mostrar uma matriz quadrada de potências de 2.
Dificuldade : Alocar a matriz dinamicamente e alinhar os números pelo tamanho do maior valor.
Uso de IA   : Usei para desenvolver o código e entender a alocação dinâmica de matrizes.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j, maior, digitos;
    int **matriz;

    while (scanf("%d", &n) == 1 && n != 0) {
        // Aloca as linhas e depois as colunas de cada linha
        matriz = malloc(n * sizeof(int *));
        for (i = 0; i < n; i++) {
            matriz[i] = malloc(n * sizeof(int));
        }

        // Cada elemento é o dobro do anterior
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (i == 0 && j == 0) {
                    matriz[i][j] = 1;
                } else if (j == 0) {
                    matriz[i][j] = matriz[i - 1][j] * 2; // Dobro do de cima
                } else {
                    matriz[i][j] = matriz[i][j - 1] * 2; // Dobro do da esquerda
                }
            }
        }

        // Conta os dígitos do maior número (último da matriz)
        maior = matriz[n - 1][n - 1];
        digitos = 0;
        while (maior > 0) {
            maior = maior / 10;
            digitos++;
        }

        // O * usa a variável digitos como largura do número
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (j > 0) {
                    printf(" ");
                }
                printf("%*d", digitos, matriz[i][j]);
            }
            printf("\n");
        }
        printf("\n");

        // Libera as colunas e depois as linhas
        for (i = 0; i < n; i++) {
            free(matriz[i]);
        }
        free(matriz);
    }

    return 0;
}
