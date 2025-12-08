#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct pessoa{
    char nome[50], rua[50];
    int idade, numero;
};

struct ponto {
    int x, y;
};

struct novoPonto {
    int x, y;
};

int main() {

    // Inicializando uma estrutura: Forma arcaica
    /* struct pessoa p;
    strcpy(p.nome,"Ricardo");
    strcpy(p.rua, "Rua 1");
    p.idade = 31;
    p.numero = 101; */

    // Inicializando uma estrutura
    /*Podemos definir uma lista de valores para colocar na estrutura (como nos arrays)*/
    /* struct pessoa p = {"Ricardo", "Rua 1", 31, 101}; */

    /*Campos não definidos são inicializados com zero ou com uma string vazia ("")*/
    /* struct pessoa p = {"Ricardo", "Rua 1", 31};  */
    // A depender do tipo, vai ser alocado 0 ou nada a variavel que não recebeu nenhum valor.
    // Sempre declarar os valores das variáveis da estrutura, na ordem que está criada as variáveis, nesse caso: nome, rua, idade e número

    // Atribuição entre estruturas
   /*  struct pessoa p = {"Ricardo", "Rua 1",31,101};
    struct pessoa p2; */
    /* strcpy(p2.nome, p.nome);
    strcpy(p2.rua, p.rua);
    p2.idade = p.idade;
    p2.numero = p.numero; */
    
    // Estruturas suportam atribuição, desde de uma vez, desde que sejam do mesmo tipo
    /* p2 = p; */ // Copia todos os dados do p1 e atribui ao p2.

    /* struct ponto p1, p2 = {1,2};
    struct novoPonto p3 = {3,4};
    // CORRETO
    p1 = p2;
    printf("p1 = %d e %d", p1.x, p2.y);
    // ERRO! TIPOS DIFERENTES
    p1 = p3;
    printf("p1 = %d e %d", p1.x, p1.y); */
    // Os tipos se diserficam, pois p1 e p2 é o tipo 'ponto' e p3 é o tipo 'novoPonto'.


    system("pause");
    return 0;
}
