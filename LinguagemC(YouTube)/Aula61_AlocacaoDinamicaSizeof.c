#include <stdio.h>
#include <stdlib.h>

struct ponto{
    int x,y;
};

int main() {

    /*
    Alocar memória do tipo int é diferente
    de alocar memória do tipo char:
    - Tipos diferente podem ter tamanhos diferentes na memória.
    
    char:   1 byte
    int:    4 bytes
    float:  4 bytes
    double: 8 bytes
    */

    /*
    O operador sizeof() retorna o
    número de bytes necessários para
    alocar um único elemento de um 
    determinado tipo de dado
    */
    // Forma geral:
    /* sizeof(nome_do_tipo) */

    //Exemplo:
    /* int x = sizeof(int);
    printf("x = %d\n", x); */

    // Exemplo 2:
    printf("char: %d\n", sizeof(char));
    printf("int: %d\n", sizeof(int));
    printf("float: %d\n", sizeof(float));
    printf("double: %d\n", sizeof(double));
    printf("struct ponto: %d\n", sizeof(struct ponto)); // Resultado 8, pois: int (4 bytes) + int (4 bytes) = 8 bytes

    system("pause");
    return 0;
}