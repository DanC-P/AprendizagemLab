#include <stdio.h>
#include <stdlib.h>

int main() {

    // Maior elemento de um array vetor;
    /* int i, lista[5] = {3,18,2,51,45};
    maior = lista[0];
    for (i=0;i<5;i++) {
        if (lista[i] > maior) {
            maior = lista[i];
        }
    }
    printf("Maior = %d\n", maior); */

    // Maior elemento de um array matriz;
    int mat[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int i,j, maior = mat[0][0];
    for (i=0;i<3;i++) {
        for (j=0;j<3;j++) {
            if (mat[i][j] > maior) {
                maior = mat[i][j];
            }
        }
    }
    printf("Maior = %d\n", maior);
    // Neste exemplo acima, realmente se é necessário atribuir o primeiro índice a variável que será responsável por achar o maior número da matriz. E no vetor ocorre o mesmo.

    system("pause");
    return 0;
}