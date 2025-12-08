#include <stdio.h>
#include <stdlib.h>

int main() {
    // Array ou vetor: uma dimensão
    // Forma geral:
    /* tipo nome_array[tamanho];*/

    // Exemplo:
    /* int vet[5]; */

    // Array de duas dimensões: matriz
    // Forma geral:
    /* tipo nome_array[nro_linhas][nro_colunas]; */

    // Exemplo:
    /* int mat[3][2]; */

    // Mesmas regras de declaração que o Array, somente expressões inteiras ou constantes, nada de variáveis ou números quebrados.

    // Acesso aos elementos: índice
    /* int mat[3][2];
    mat[0][0] = 5; // Primeira posição
    mat[0][1] = 23;
    mat[2][1] = -1; // Última posição */

    /* int mat[3][2], M[3][2];
    scanf("%d", &mat[2][0]); // Comando de leitura
    mat[0][0] = 10; // Comando de atribuição
    mat[1][1] = mat[0][0] + mat[2][0]; // Expressão
    mat = M; // Errado */

    int mat[100][50];
    int i,j;
    for (i=0; i<100; i++) {
        for (j = 0; j < 50; j++) {
            printf("Digite mat[%d][%d]: ",i,j);
            scanf("%d", &mat[i][j]);
        }
    }
    // Exemplo de atribuição em matrizes com estrutura de repetição

    system("pause");
    return 0;
}