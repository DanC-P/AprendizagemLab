#include <stdio.h>
#include <stdlib.h>

int main() {

    // Vetor = uma dimensão
    // Exemplo:
    /* float notas[100]; */

    // Matriz = duas dimensões
    // Exemplo:
    /* int mat[100][50]; */

    /* // Declaração array de int com 1 dimensão
    int vet[5];
    // Declaração array de float com 2 dimensões
    float mat[5][5];
    // Declaração array de double com 3 dimensões
    double cub[5][5][5];
    // Declaração array de int com 4 dimensões
    int X[5][5][5][5]; */

    // Exemplo de navegação de um array com 3 dimensões através de estrutura de repetição For
    int cub[5][5][5];
    int i, j, k;
    // Preenche o array de 3 dimentos com zeros
    for (i=0; i<5; i++) {
        for (j=0; j<5; j++) {
            for (k=0; k<5; k++) {
                cub[i][j][k] = 0;
            }
        }
    }
    // Esse tipo de estrutura consome muita memória, pois, usando o exemplo acima como base, você não está somente carregando um array de 3 dimensões, e sim 125 variáveis de uma única vez.

    system("pause");
    return 0;
}