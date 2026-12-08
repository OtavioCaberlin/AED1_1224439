/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 06/12/2026
Objetivo    : Encontrar o menor custo de pedágio para o veículo voltar à rota de serviço e chegar ao destino.
Dificuldade : Montar o grafo respeitando a restrição da rota de serviço antes de aplicar o Dijkstra.
Uso de IA   : Usei para desenvolver o código e entender como adaptar o grafo para usar o Dijkstra.
-------------------------------------------------------------------------- */

#include <stdio.h>

#define INF 1000000000

int grafo[300][300];
int dist[300], visitado[300];

// Retorna o menor custo da origem até o destino
int dijkstra(int n, int origem, int destino) {
    int i, j, u;

    for (i = 0; i < n; i++) {
        dist[i] = INF;
        visitado[i] = 0;
    }
    dist[origem] = 0;

    for (i = 0; i < n; i++) {
        // Escolhe a cidade não visitada com a menor distância
        u = -1;
        for (j = 0; j < n; j++) {
            if (visitado[j] == 0 && (u == -1 || dist[j] < dist[u])) {
                u = j;
            }
        }

        visitado[u] = 1;

        // Atualiza a distância das cidades vizinhas
        for (j = 0; j < n; j++) {
            if (dist[u] + grafo[u][j] < dist[j]) {
                dist[j] = dist[u] + grafo[u][j];
            }
        }
    }

    return dist[destino];
}

int main() {
    int n, m, c, k, u, v, p;
    int i, j;

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4 && n != 0) {
        // Inicializa o grafo sem estradas
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                grafo[i][j] = INF;
            }
        }

        // As cidades da rota de serviço são as menores que c
        for (i = 0; i < m; i++) {
            scanf("%d %d %d", &u, &v, &p);

            // Vai de u para v: se u é da rota, só pode seguir para a próxima
            if (u >= c || (v < c && v == u + 1)) {
                grafo[u][v] = p;
            }

            // Vai de v para u: mesma regra
            if (v >= c || (u < c && u == v + 1)) {
                grafo[v][u] = p;
            }
        }

        printf("%d\n", dijkstra(n, k, c - 1));
    }

    return 0;
}
