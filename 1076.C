/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 06/12/2026
Objetivo    : Calcular o menor número de movimentos da caneta para desenhar um labirinto e voltar ao início.
Dificuldade : Perceber que cada aresta é percorrida duas vezes e que as arestas repetidas não contam.
Uso de IA   : Usei para desenvolver o código e entender como representar o labirinto com matriz de adjacência.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int t, inicio, v, a, x, y;
    int i, j, movimentos;
    int grafo[100][100];

    scanf("%d", &t);

    while (t--) {
        scanf("%d", &inicio);
        scanf("%d %d", &v, &a);

        // Inicializa a matriz de adjacência
        for (i = 0; i < 100; i++) {
            for (j = 0; j < 100; j++) {
                grafo[i][j] = 0;
            }
        }

        movimentos = 0;

        for (i = 0; i < a; i++) {
            scanf("%d %d", &x, &y);

            // Só conta a aresta se ela ainda não existe
            if (grafo[x][y] == 0) {
                grafo[x][y] = 1;
                grafo[y][x] = 1;
                movimentos += 2; // Ida e volta
            }
        }

        printf("%d\n", movimentos);
    }

    return 0;
}
