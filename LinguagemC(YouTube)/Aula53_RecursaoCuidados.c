#include <stdio.h>
#include <stdlib.h>

int fatorial (int n) {
    if (n == 0) { // Critério de parada
        return 1;
    } else { // Parâmetro da chamada recursiva
        return n*fatorial(n-1);
    }
}

int fibo(int n) {
    if (n == 0 || n == 1) {
        return n;
    } else {
        return fibo(n-1)+fibo(n-2);
    }
}

int main() {

    /* 
    Durante a implementação de uma função recursiva temos que ter em mente duas coisas:
    - critério de parada
    - parâmetro da chamada recursiva
    */

    /*
    Critério de parada:
    Determina quando a função deve parar de chamar a si mesma.
    */

    /*
    Parâmetro da chamada recursiva:
    Devemos sempre mudar o valor do parâmetro passado, de forma que a recursão chegue a um término.
    */

    /*
    Algoritmos recursivos tendem a necessitar de mais tempo e/ou espaço do que algoritmos iterativos
    Exemplo: sequência de Fibonacci
    0,1,1,2,3,5,8,13,21,24,55,89,...

    O exemplo acima mostra que por conta da recursividade da função necessitar de 2 chamadas de recursividade, se é melhor utilizar uma estrutura de repetição para solução do problema, pois gastaria muito menos espaço e memória.

    Evitar usar função recursiva quando se repete do mesmo resultado em vão
    */

    system("pause");
    return 0;
}