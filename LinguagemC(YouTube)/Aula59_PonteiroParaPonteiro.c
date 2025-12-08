#include <stdio.h>
#include <stdlib.h>

int main() {

    /*
    A linguagem C permite criar ponteiros com diferentes níveis de apontamento:
    ponteiros que apontam para outros ponteiros.
    */

    /* int x = 10;
    int *p = &x;
    int **p2 = &p; */ // A sintaxe (int **), indica que essa variável é um ponteiro pra ponteiro de inteiro 
    // Endereço em p2
    /* printf("p2: %d\n", p2); */ // &p = endereço do p
    // Conteudo do endereço
    /* printf("*p2: %d\n", *p2); */ // &x = endereço do x
    // Conteudo do endereço do endereço
    /* printf("**p2: %d\n", **p2); */ // x = conteudo do x

    /*
    É a quantidade de asteriscos (*) na declaração do ponteiro 
    que indica o número de níveis do ponteiro
    */

    // Variável int
    /* int x; */
    // Ponteiro para int (1 nível)
    /* int *p1; */
    // Ponteiro para ponteiro int (2 níveis)
    /* int **p2; */
    // Ponteiro para ponteiro para ponteiro de int (3 níveis)
    /* int ***p3; */

    // Quanto mais ponteiros mais díficil fica a manipulação singular deles.

    /*
    Acessando o conteúdo de um ponteiro para ponteiro
    */
    // O exemplo abaixo possui ponteiro de 3 níveis.
    char letra = 'a';
    char *ptrChar = &letra;
    char **ptrPtrChar = &ptrChar;
    char ***ptrPtr = &ptrPtrChar;
    printf("*ptrChar: %c\n", *ptrChar); // Acessando o conteúdo da variável letra via *ponteiro
    printf("**ptrPtrChar: %c\n", **ptrPtrChar); // Acessando o conteúdo da variável letra via **ponteiro
    printf("***ptrPtr: %c\n", ***ptrPtr); // Acessando o conteúdo da variável letra via ***ponteiro
    // Como visto acima, a forma de acessar o conteúdo da variável, e colocando o número de (*) que foi colocado na declaração do ponteiro, junto ao nome do ponteiro. Pois nesse exemplo eu acesso o conteúdo da variável tanto pelo nível de ponteiro 1, 2 e 3.

    

    system("pause");
    return 0;
}