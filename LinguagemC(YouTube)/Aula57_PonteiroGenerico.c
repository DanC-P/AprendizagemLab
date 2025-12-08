#include <stdio.h>
#include <stdlib.h>

int main() {
    /*
    Ponteiro genérico: pode apontar
    para todas os tipos de dados
    existentes ou que ainda serão criados
    */
    // Forma geral:
    /* void *nome_ponteiro; */

    // Exemplo:
    /* void *v; */

    /* Ponteiro genérico:  */
    /* 
    void *pp;
    int *p1, p2 = 10;
    p1 = &p2;
    pp = &p2; // Endereço de int
    printf("Endereco em pp: %p \n", pp);
    pp = &p1; // Endereço de int*, ou seja o ponteiro genérico está apontando para o endereço de um ponteiro de um inteiro
    printf("Endereco em pp: %p \n", pp);
    pp = p1; // Endereço de int, ou seja, cancelei o que antes apontava para um ponteiro de um inteiro, e agora estou apontando diretamente para o endereço do inteiro.
    printf("Endereco em pp: %p \n", pp); 
    */

    /*
    Antes de acessar o conteúdo é preciso
    convertar o ponteiro genérico para o
    tipo de ponteiro com o qual se deseja
    trabalhar
    */
    /* 
    void *pp;
    int p2 = 10;
    pp = &p2; 
    */ // Endereço de int

    /* printf("Conteudo: %d\n", *pp); */ // ERRO, pois o programa não sabe quantas posições (bytes) da memória deve acessar para conseguir usar o conteúdo do endereço

    /* printf("Conteudo: %d\n", *(int*)pp); */ // CORRETO, aqui a conversão ocorre no próprio ponteiro (*), onde na linha: *(int*)pp, eu estou dizendo para o programa, considerar aquele ponteiro genérico um ponteiro tipo int.

    // Como a explicação acima sugere, não é possível acessar o conteúdo de uma variável, sem antes converter o ponteiro genérico para o tipo do conteúdo que quer acessar, o exemplo acima usa uma variável int e um ponteiro genérico, onde o ponteiro genérico precisou ser convertido para int antes de acessar o conteúdo da variável (isso ocorre no segundo printf).

    // Obs: o valor do byte de um não-tipo (void), é equivalente a um tipo char, ou seja, tem o valor de 1 byte na memória.

    /*
    As operações aritméticas são sempre realizadas com base em uma unidade de memória (1 byte)
    */
    void *p = 0x5DC; // 1500
    printf("p = %d \n",p);
    p++;
    printf("p = %d \n", p); // 1501
    p = p + 15;
    printf("p = %d \n", p); // 1516
    p = p - 2;
    printf("p = %d \n", p); // 1514
    // Se eu for executar uma operação aritmética com endereço em um ponteiro genérico, eu devo levar em consideração o tipo armazenado para que não ocorra erros.

    system("pause");
    return 0;
}