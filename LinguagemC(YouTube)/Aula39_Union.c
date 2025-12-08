#include <stdio.h>
#include <stdlib.h>

// Definindo uma união
union tipo {
    short int x; // Número inteiro de 16 bits
    unsigned char c; // Caractere de 8 bits sem sinal
};

union tipoU {
    short int x;
    unsigned char c;
};

struct tipoS{
    short int x;
    unsigned char c;
};

int main () {

    /*A linguagem C nos permite também criar nossos próprios tipos de variáveis.
    Além da struct, podemos criar uma union também chaamda de UNIÃO. */
    // Forma geral:
    /* union nome_union{
        tipo1 nome1;
        tipo2 nome2;
        ...
        tipoN nomeN;
    }; */
    
    // Declaração de uma variável union
    /* union tipo u; */

    /* Cada campo (variável) da union pode ser acessado usando o operador de "." (ponto) */
    /* u.x = 5;
    u.c = 'a'; */

    /*STRUCT vs UNION
    struct: espaço para armazenar todos os seus elementos*/
    /* struct tipoS v;
    v.x = 5;
    v.c = 'a'; //97
    printf("x = %d", v.x);
    printf("c = %c", v.c); */
    // Em resumo, ele cria espaço para armazenar todas as variáveis dentro dele.

    /*union: espaço para armazenar APENAS o maior elemento - memória compartilhada*/
    union tipoU v;
    v.x = 5;
    v.c = 'a'; // 97
    printf("x = %d\n", v.x);
    printf("c = %c\n", v.c);
    // Por conta da memória compartilhada, já que o union reserva memória somente a variável de maior tamanho, não se é possível acessar ambas variáveis ao mesmo tempo, por exemplo, o exemplo acima, vai imprimir somente 'a' ou 97, pois a variável de caractere que foi a última acessada.
    // Só é usado o Union, quando temos diversas variáveis que não precisaram ser acessada simultaneamente.

    system("pause");
    return 0;
}