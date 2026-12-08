/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1077
Data        : 06/12/2026
Objetivo    : Converter expressões da forma infixa para a forma posfixa.
Dificuldade : Respeitar a prioridade dos operadores e os parênteses usando uma pilha.
Uso de IA   : Usei para desenvolver o código e entender como a pilha controla a prioridade dos operadores.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <ctype.h>

// Retorna a prioridade do operador (o parêntese fica com 0)
int prioridade(char c) {
    if (c == '^') {
        return 3;
    }
    if (c == '*' || c == '/') {
        return 2;
    }
    if (c == '+' || c == '-') {
        return 1;
    }
    return 0;
}

int main() {
    int n, i, topo;
    char exp[1000], pilha[1000];

    scanf("%d", &n);

    while (n--) {
        scanf("%s", exp);

        topo = 0;

        for (i = 0; exp[i] != '\0'; i++) {
            if (isalnum(exp[i])) {
                // Letra ou número vai direto para a saída
                printf("%c", exp[i]);
            } else if (exp[i] == '(') {
                pilha[topo] = exp[i];
                topo++;
            } else if (exp[i] == ')') {
                // Desempilha até encontrar o '('
                while (pilha[topo - 1] != '(') {
                    topo--;
                    printf("%c", pilha[topo]);
                }
                topo--; // Descarta o '('
            } else {
                // Desempilha os operadores de prioridade maior ou igual
                while (topo > 0 && prioridade(pilha[topo - 1]) >= prioridade(exp[i])) {
                    topo--;
                    printf("%c", pilha[topo]);
                }
                pilha[topo] = exp[i];
                topo++;
            }
        }

        // Desempilha o que sobrou
        while (topo > 0) {
            topo--;
            printf("%c", pilha[topo]);
        }

        printf("\n");
    }

    return 0;
}
