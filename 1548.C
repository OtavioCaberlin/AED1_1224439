/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Otávio Fernandes Caberlin
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1548
Data        : 06/12/2026
Objetivo    : Contar quantos alunos não mudam de lugar quando a fila é ordenada pela nota.
Dificuldade : Guardar a ordem original para comparar com a fila ordenada de forma decrescente.
Uso de IA   : Usei para desenvolver o código e entender como comparar a fila antes e depois da ordenação.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int n, m, i, j, aux, iguais;
    int original[1005], fila[1005];

    scanf("%d", &n);

    while (n--) {
        scanf("%d", &m);

        // Guarda as notas em dois vetores
        for (i = 0; i < m; i++) {
            scanf("%d", &original[i]);
            fila[i] = original[i];
        }

        // Bubble Sort da maior para a menor nota
        for (i = 0; i < m - 1; i++) {
            for (j = 0; j < m - 1 - i; j++) {
                if (fila[j] < fila[j + 1]) {
                    aux = fila[j];
                    fila[j] = fila[j + 1];
                    fila[j + 1] = aux;
                }
            }
        }

        // Conta quem ficou na mesma posição
        iguais = 0;
        for (i = 0; i < m; i++) {
            if (original[i] == fila[i]) {
                iguais++;
            }
        }

        printf("%d\n", iguais);
    }

    return 0;
}
