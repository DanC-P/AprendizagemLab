#include <stdio.h>
#include <stdlib.h>

// Exemplo de função:
/* int quadrado (int a) {
    return a * a;
} */

// Protótipo da função:
/* int quadrado (int a); // Protótipo 1
int quadrado (int); // Protótipo 2 */

int quadrado (int a) {
    return a * a;
}

int main() {

    /*Função: conjunto de comandos que recebe um nome e pode ser chamada em parte do programa, quantas vezes forem necessária
    Vantagens: estruturação do programa e reutilização de códigos*/
    // Exemplos:
    /* scanf("%d", &x); // Função scanf
    printf("%d\n", x); // Função printf */

    // Forma geral de uma função
    /* tipo nome função (parâmetros) {
        conjuntos de comandos e
        comandos
    } */

    /*Onde declarar a função?
    Se for depois do main(), precisamos definir o seu protótipo*/
    // Sendo o protótipo o tipo, nome e parâmetros da função previamente declarados acima do main()
    // No protótipo não é necessário declarar o nome dos parâmetros, somente seu tipo

    int x, y;
    printf("Digite x: ");
    scanf("%d", &x);
    y = quadrado(x); // Mesmo funcionamento que sqrt(x);
    printf("y = %d\n", y);

    system("pause");
    return 0;
}

// Função:
/* int quadrado (int a) {
    return a * a;
} */