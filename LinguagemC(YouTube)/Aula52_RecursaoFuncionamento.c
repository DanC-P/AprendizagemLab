#include <stdio.h>
#include <stdlib.h>

int fatorial (int n) {
    if (n==0) {
        return 1;
    } else {
        return n*fatorial(n-1);
    }
}

int main() {

    /* 
    A ideia básica da recursão é dividir e conquistar:
    - problema maior -> problemas menores
    - solucionar problemas menores
    - combinar soluções 
    */

    /*
    Essa lógica fica evidente no cálculo do fatorial
    4! = 4 * 3!;
    3! = 3 * 2!;
    2! = 2 * 1!;
    1! = 1 * 0!;
    0! = 1 // CASO BASE, momento em que a chamada da função dentro de si mesma já não é mais necessária.

    // Generalização
    N! = N * (N-1)!
    0! = 1
    */

    int x = fatorial(4);

    /* 
    Quando chamamos a função dentro do main, a função main é pausada, e a função chamada é executada, no exemplo acima, a ordem seria: 
    main() Pausada -> fatorial(4) é executada, como 4 não é igual a zero, a recursividade vai começar até chegar a 0, ficando assim...
    fatorial(4) Pausada -> fatorial(3) é executada, sendo 3 diferente de 0, a chamada continua...
    fatorial(3) Pausada - fatorial(2) é executada, sendo 2 diferente de 0, a chamada continua...
    fatorial(2) Pausada - fatorial(1) é executada, sendo 1 diferente de 0, a chamada continua...
    fatorial(1) Pausada - fatorial(0) é executada, como 0 é igual a 0, chegou no Caso Base

    Chegando no caso base, o ponto é que todas essas funções pausadas se empilharam, chegando no caso base é hora de desempilhar, ou seja, retornar valor por valor das funções executadas.

    Nisso, ocorre o seguinte, a função que chegou ao caso base é finalizada e retorna valor a função anterior, que saíra da pausa e voltará a ser executada, e esse processo pendura até chegar na origem de todas essas chamadas, nesse caso acima o main();

    Em resumo, vai empilhando as chamadas das funções e ao chegar no caso base, vai desempilhando as mesma funções retornar seus valores.
    */
    system("pause");
    return 0;
}