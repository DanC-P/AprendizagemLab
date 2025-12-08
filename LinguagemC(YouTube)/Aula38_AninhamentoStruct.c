#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct endereco {
    char rua[50];
    int numero;
};

struct pessoa {
    char nome[50];
    int idade;
    struct endereco ender;
};

int main() {
    /*Uma estrutura pode agrupar variáveis de tipos diferentes.*/
    /* struct pessoa p;
    p.idade = 31;
    p.numero = 10; */

    /*Uma estrutura também é um tipo de dado.
    Logo, uma estrutura pode possuir uma variável do tipo de outra estrutura previamente definida.
    A isso chamamos de Estrutura Aninhadas.*/
    // Forma Geral:
    /* struct nome_struct1{
        ...
    };
    
    struct nome_struct2{
        ...
        struct nome_struct1 nome;
    }; */

    /* struct pessoa p;
    p.idade = 31;
    p.ender.numero = 101;*/ // Acessando a variável número, dentro da estrutura 'ender' que está dentro da estrutura 'pessoa', e atribuindo o número 101.

    struct pessoa p;
    // Lendo uma estrutura aninhada do teclado
    gets(p.nome);
    scanf("%d", &p.idade);
    gets(p.ender.rua);
    scanf("%d", &p.ender.numero);

    system("pause");
    return 0;
}
