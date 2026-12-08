/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 06/12/2026
Objetivo    : Contar quantos diamantes (<>) podem ser extraídos no meio da areia.
Dificuldade : Usar uma pilha para formar os pares de < e > ignorando a areia.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */

#include <stdio.h>

char pilha[2000];
int topo;

// Coloca um caractere no topo da pilha
void empilhar(char c) {
    pilha[topo] = c;
    topo++;
}

// Retira o caractere do topo da pilha
void desempilhar() {
    topo--;
}

int main() {
    int n, i, diamantes;
    char mina[2000];

    scanf("%d", &n);

    while (n--) {
        scanf("%s", mina);

        topo = 0;
        diamantes = 0;

        for (i = 0; mina[i] != '\0'; i++) {
            if (mina[i] == '<') {
                empilhar(mina[i]);
            } else if (mina[i] == '>' && topo > 0) {
                // Achou um par, forma um diamante
                desempilhar();
                diamantes++;
            }
        }

        printf("%d\n", diamantes);
    }

    return 0;
}
