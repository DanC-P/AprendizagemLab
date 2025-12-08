#include <stdio.h>
#include <stdlib.h>

int main() {
    
    // Inicializando um array com zeros
    /* int vet[5], i;
    for (i = 0; i < 5; i++) {
        vet[i] = 0;
    } */

    /*Inicializando um array com um valor em cada posição*/
    /* int vet[5];
    vet[0] = 15;
    vet[1] = 12;
    vet[2] = 9;
    vet[3] = 1;
    vet[4] = 25; */

    /*Podemos definir uma lisat de valores para colocar no array*/
    // Forma geral:
    /* tipo nome_array[tam1]...[tamN] = {valores}; */

    // Exemplo:
    /* int vet[5] = {15,12,9,1,35}; */
    // Obs: utiliza-se chaves para os valores


    // Inicializando um vetor
    /* float vetor[3] = {1.5,22.1,4.56}; */
    // Inicializando uma matriz
    /* int matriz1[2][3] = {1,2,3,4,5,6}; */ // Forma 1, na qual não deixa claro para onde vai cada valor

    /* int matriz2[2][3] = {{1,2,3},{4,5,6}}; */ // Forma 2, onde deixa para quais linhas o valor vai ser atribuido. 

    // Inicialização sem tamanho
    // Declara um array com 10 posições
    /* int vetor[] = {1,2,3,4,5,6,7,8,9,10}; */

    // O número de linhas de matriz será 5.
    /* int matriz[][2] = {1,2,3,4,5,6,7,8,9,10}; */ // Pois ele dividiu pela metade a quantidade de valores em duas colunas diferentes.

    

    system("pause");
    return 0;
}