#include <stdio.h>
#include <stdlib.h>

// Definindo uma estrutura (struct)
struct pessoa {
    char nome[50], rua[50];
    int idade, numero;
};
// Declarar o struct fora do escopo do main, serve para utiliza-lo pelo programa todo, pois ele agora está no escopo geral do código.

struct ponto2D{
    int x,y;
};
struct  ponto3D{
    int x,y,z;
};

int main() {
    //Tipos de variáveis que podemos declarar
    /* "tipos básicos": char, int, float, double;
    int x;
    float f; */

    /* "tipos compostos homogêneos": array
    int v[5];
    char nome[50]; */

    /*A linguagem C nos permite também criar nossos próprios tipos de variáveis. Um deles é a struct também chamada de ESTRUTURA*/
    // Forma geral:
    /* struct nome_struct{
        tipo1 nome1;
        tipo2 nome2;
        ...
        tipoN nomeN;
    };
    */

    // Declaração de variáveis
    /* char nome[50], rua[50];
    int idade, numero; */

    // Declaração de uma variável struct
    /* struct pessoa p; */

    // A utilização do struct serve para 'empacotar' variáveis, no exemplo acima, ao invés de gerenciar 4 variáveis distintas eu necessito agora gerenciar somente 1 por causa do struct.

    /*Cada campo (variável) da struct pode ser acessada usando o operador "." (ponto)*/
    /* struct pessoa p;
    p.idade = 31; // Comando de atribuição
    scanf("%d", &p.numero); // Comando de leitura
    gets(p.nome); // Comando de leitura
    p.numero = p.numero + p.idade - 100; // Expressão */

    // Vantagens de uma estrutura
    // SEM STRUCT
    /* char nome1[50], nome2[50], nome3[50], nome4[50];
    int idade1, idade2, idade3, idade4;
    char rua1[50], rua2[50], rua3[50], rua4[50];
    int numero1, numero2, numero3, numero4; */

    //COM STRUCT
    /* struct pessoa p1, p2, p3, p4; */

    /*Estrutura diferentes podem ter campos com o mesmo nome*/
    struct ponto2D p2;
    struct ponto3D p3;
    p2.x = 10;
    p3.x = 12;
    printf("%d %d\n",p2.x, p3.x);

    system("pause");
    return 0;
}