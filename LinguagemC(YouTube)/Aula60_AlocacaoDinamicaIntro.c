#include <stdio.h>
#include <stdlib.h>

int main() {

    /*
    Problema: precisamos construir um
    programa que processe os valores
    de uma pequena empresa.
    */
    // Solução simples: declarar um array bem grande.

    /* float salarios[1000]; */

    /*
    Considere o seguinte:
    - Arrays são agrupamentos sequenciais de dados
    de um mesmo tipo na memória.
    - Um ponteiro guarda o endereço de um
    dado na memória.
    - O nome do array é um ponteiro para o
    primeiro elemento do array
    */
    /*
    Idéia: Posso solicitar um bloco
    de memória e colcoar sua primeira
    posição em um ponteiro?
    */

    /*
    A lingaugem C permite alocar (reservar)
    dinamicamente (em tempo de execução) blocos
    de memória utilizando ponteiros. A esse 
    processo dá-se o nome de ALOCAÇÂO DINÂMICA.
    */

    /*
    A alocação acontece da seguinte maneira:
    - Digamos que tenho um ponteiro que aponta incialmente para NULL
    - Em seguida eu solicito ao programa 5 posições de memória
    - O programa vai separar uma região de memória
    - Atribui o endereço inicial da região separada ao meu ponteiro
    - Digamos que meu ponteiro da alocação dinâmica está no endereço 121 e a posição inicial da região esteja em 123
    - Após separar a região e alocar seu endereço incial, agora eu poderei trabalhar com meu ponteiro como se fosse um vetor
    */

    // Em resumo ao que foi escrito acima, através da alocação dinâmica, eu sou capaz de transformar um ponteiro em um array.

    /*
    A linguagem C ANSI usa apenas
    4 funções para a alocação dinâmica,
    disponíveis na biblioteca stdlib.h

    Sendo elas:

    malloc
    calloc
    realloc
    free

    Existe também o operador
    sizeof
    */

    /*
    Reforçando:
    Agora vou ter um ponteiro, que vai poder apontar para determinadas 
    posições de memória que vão ser consideradas como um array

    Faremos o processo inverso, trabalhar um ponteiro como se fosse 
    um array, e não trabalhar um array como se fosse um ponteiro, como
    estavámos fazendo anteriormente.
    */

    system("pause");
    return 0;
}