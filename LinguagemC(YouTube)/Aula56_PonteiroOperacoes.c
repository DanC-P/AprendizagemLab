#include <stdio.h>
#include <stdlib.h>

int main() {

    /*
    Atribuição: um ponteiro so pode
    receber o endereço de uma variável
    do mesmo tipo do ponteiro
    */
    /* 
    int *p, *p1, x = 10;
    float y = 20.0;
    p = &x;
    printf("*p: %d \n", *p);
    p1 = p;
    printf("*p1: %d \n", *p1);
    p = &y; // Errado 
    */

    /*
    Sobre o valor de endereço
    armazenado por um ponteiro
    podemos apenas somar e subtrair
    valores INTEIROS
    */
    /* 
    int *p = 0x5DC; // 1500
    printf("p = %d \n", p);
    p++;
    printf("p = %d \n", p); // 1504
    p = p + 15;
    printf("p = %d \n", p); // 1564
    p = p - 2;
    printf("p = %d \n", p); // 1556 
    */
    // O valor do endereço, como mostrado acima, só é possível subtrair e somar, e não realizar as outras operações matemáticas. Além disso, o valor desse endereço tem esses resultados de soma e subtração estranhos, pois um número inteiro (int) ocupa 4 bytes de espaço na memória, ou seja, quando eu subtraio 1 do valor de 1500 como mostrado acima, na verdade estou subtraindo 4 de 1500, oque resultaria em 1496. Para cada tipo, existe seu tamanho que ocupa na memória.

    /*
    As operações de adição e subtração
    no endereço dependem do tipo de dado
    que o ponteiro aponta
    */
    /* 
    int *p = 0x5DC; // 1500
    char *c = 0x5DC; // 1500
    printf("p = %d\nc = %d\n",p,c);
    p++; // 1504
    c++; // 1501
    printf("p = %d\nc = %d\n",p,c); 
    */
    // O exemplo acima mostra que o int ocupa 4 bytes na memória, enquanto o char ocupa 1 byte de memória

    /*
    Ponteiros podem ser comparados usando:
    ==, !=, >, <, >= e <=
    */
    /* 
    int *p, *p1, x, y;
    p = &x;
    p1 = &y;
    if (p == p1) {
        printf("Ponteiros iguais\n");
    } else {
        printf("Ponteiros diferentes\n");
    } 
    // O exemplo acima verifica se os enderços dos ponteiros 'p' e 'p1' apontam para o mesmo local de memória ou não.
    */

    int *p, *p1, x, y;
    p = &x;
    p1 = &y;
    if (p > p1) {
        printf("p > p1\n");
    } else {
        printf("p <= p1\n");
    }
    // O exemplo acima verifica se o ponteiro 'p' está ou não a frente do ponteiro 'p1'. Lembrando que a memória tem leitura de cima para baixo, do maior para o menor.

    system("pause");
    return 0;
}