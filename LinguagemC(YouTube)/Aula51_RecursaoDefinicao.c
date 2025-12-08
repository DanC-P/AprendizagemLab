#include <stdio.h>
#include <stdlib.h>

void imprime (int n) {
    int i;
    for (i=1; i<=n; i++) {
        printf("Linha %d \n", i);
    }
}

//Traduzindo
/*
0! = 1;
N! = N * (N-1)!;
*/

// para C
int fatorial(int n) {
    if (n == 0) {
        return 1;
    } else {
        return n*fatorial(n-1);
    }
}

void esvaziarVaso(int flores) {
    if (flores > 0) {
        // Remove uma flor
        esvaziarVaso(flores - 1);
    }
}

int main() {
    /* imprime(5);
    printf("Fim do programa!\n"); */

    /* Uma função pode, inclusive, chamar a si própria. A isso chamamos de recursividade.*/
    /* int x = fatorial(5);
    printf("%d\n", x); */

    /* Como esvaziar um vaso contendo 3 flores? */

    /* Vamos então generalizar a ideia: Como esvaziar um vaso contendo N flores? */

    /* Um exemplo clássico de função recursiva é o cálculo do fatorial de um número */
    /* 
    4! = 4 * 3 * 2 * 1;
    3! = 3 * 2 * 1;
    2! = 2 * 1;
    1! = 1;
    
    0! = 1;

    // Forma generalizada do Fatorial

    4! = 4 * 3!;
    3! = 3 * 2!;
    2! = 2 * 1!;
    1! = 1 * 0!;

    0! = 1;
    N! = N * (N-1)!;
    */

    // A parte difícil de problemas recursivos é chegar a generalização, após isso, a tradução para C fica fácil.

    system("pause");
    return 0;
}