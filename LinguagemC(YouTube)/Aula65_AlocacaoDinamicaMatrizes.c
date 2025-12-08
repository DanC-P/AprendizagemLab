#include <stdio.h>
#include <stdlib.h>

int main() {

    /*
    Alocação de arrays multidimensionais:
    Para alocar um array com mais de 1 dimensão
    precisamos utilizar conceito de
    "ponteiro para ponteiro"
    */
    // Ponteiro (1 nível): cria um vetor
    /* int *p = (int *) malloc(5*sizeof(int)); */
    /*
    Ponteiro para ponteiro (2 níveis):
    permite criar uma matriz
    */
    /* int **m; */
    /*
    Ponteiro para ponteiro para ponteiro
    (3 níveis): permite criar um array de
    3 dimensões
    */
    /* int ***d; */

    /*
    Em um ponteiro para ponteiro, cada
    nível do ponteiro permite criar uma
    nova dimensão no array
    */
    // int* -> permite criar um array de int
    // int** -> permite criar um array de int*

    /* int **p; */ // 2 "*" = 2 níveis = 2 dimensões
    /* int i, j, N = 2; */
    // Criar um array de ponteiros (int*)
    /* p = (int **) malloc(N * sizeof(int *)); */ // 'N * sizeof(int *)' está criando um array de ponteiros do tipo int

    /*
    Em um ponteiro para ponteiro, cada 
    nível do ponteiro permite criar uma 
    nova dimensão no array
    */
    // int* -> permite criar um array de int
    // int** -> permite criar um array de int*

    /* int **p; // 2 "*" = 2 níveis = 2 dimensões
    int i, j, N = 2;
    // Criar um array de ponteiros (int*)
    p = (int **) malloc(N * sizeof(int *));
    for (i = 0; i < N; i++) {
        // Criar um array de int
        p[i] = (int *) malloc(N * sizeof(int));
    } 
    */

    int **p; // 2 "*" = 2 níveis = 2 dimensões
    int i, j, N = 2;
    // Criar um array de ponteiros (int*)
    p = (int **) malloc(N * sizeof(int *));
    for (i = 0; i < N; i++) {
        // Criar um array de int
        p[i] = (int *) malloc(N * sizeof(int));
        for (j = 0; j < N; j++) {
            // lê a matriz de inteiros
            scanf('%d', &p[i][j]);
        }
    }

    // O exemplo acima faz uma matriz de 2 linhas e 2 colunas, sendo uma matriz de 2 dimensões

    /*
    Em um array com mais de uma dimensão, a
    memória é liberada na ordem inversa da alocação
    */
    int **p; // 2 "*" = 2 níveis = 2 dimensões
    int i, j, N = 2;

    for (i = 0; i < N; i++) {
        free(p[i]);
    }
    free(p);

    // O exemplo acima mostra que, para podermos liberar o espaço alocado em caso de arrays de mais de 1 dimensão, como nesse caso uma matriz (2 dimensões), devemos fazer o processo inverso da criação, ao invés de liberar as linhas e depois as colunas, fazemos o contrário, liberamos coluna por coluna para em seguida liberar as linhas.

    system("pause");
    return 0;
}