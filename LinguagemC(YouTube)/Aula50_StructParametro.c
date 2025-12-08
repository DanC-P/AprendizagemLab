#include <stdio.h>
#include <stdlib.h>

struct ponto {
    int x, y;
};

// Campo Por Valor
/* 
void imprime_valor(int n) {
    printf("Valor = %d\n");
} 
*/

// Campo Por Referência
/* 
void soma_imprime_valor(int *n) {
    *n = *n + 1;
    printf("Valor = %d\n", *n);
} 
*/

// Passando uma struct por referência no parâmetro da função
/*
void atribui(struct ponto *p) {
    (*p).x = 10;
    (*p).y = 20;
} 
// A utilização do "()", se dá para ajudar o compilador a não se atrapalhar na hora de saber o caminho de referência
*/

// Reforçando o jeito correto e incorreto de passar o struct como referência
/*
void atribui(struct ponto *p) {
    (*p).x = 10; // Certo
    *p.x = 10; // Errado
    (*p.x) = 10; // Errado
}
*/

// Usando SETA "->" para acessar um campo de uma estrutura passada por referência
void atribui (struct ponto *p) {
    p->x = 10;
    p->y = 20;
}
// Obs: a notação (forma de uso) da SETA para passagem de estruturas por referência, para não haver a confusão do uso de "()" para a passagem.

int main() {

    /*Quando trabalhamos com estruturas podemos passar para a função:
    - um campo
    - toda estrutura
        - "Por valor"
        - "Por referência"
    */

    // Passando um campo "Por Valor"
    /*
    struct ponto p1 = {10,20};
    imprime_valor(p1.x);
    imprime_valor(p1.y); 
    */

    // Passando um campo "Por Referência"
    /*
    struct ponto p1 = {10,20};
    soma_imprime_valor(&p1.x);
    soma_imprime_valor(&p1.y);
    */

    // Passando uma struct por referência
    struct ponto p1;
    atribui(&p1);
    printf("x = %d\n", p1.x);
    printf("x = %d\n", p1.y);

    /* Ao acessar uma estrutura passada por referência não podemos esquecer de colocar os parênteses antes de acessar o seu campo. */

    /* Podemos ainda usar o operador SETA "->" para acessar um campo de uma estrutura passada por referência */



    system("pause");
    return 0;
}