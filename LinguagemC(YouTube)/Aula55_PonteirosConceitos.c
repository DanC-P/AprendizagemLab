#include<stdio.h>
#include<stdlib.h>

int main() {

    /*
    Variáveis: armazenam dados
    int, float, double, char, struct, etc

    Ponteiros: tipo especial de variável
    que armazena endereços de memória
    */

    /*
    Forma geral de declaração

    Variáveis:
    tipo_variavel nome_variavel
    int x;

    Ponteiros:
    tipo_ponteiro *nome_ponteiro
    int *x; // Ponteiro do tipo int chamado 'x'

    int x, *y; // Mistura de declaração, aqui está sendo declarado uma variável tipo int chamada 'x', e um ponteiro tipo int chamado 'y'
    */

    /* 
    Ponteiro não inicializados
    apontam para um lugar indefinido.
    */
    /* int *p; */ // Ponteiro que não foi inicializado de forma correta

    /*
    Um ponteiro pode ter um valor
    especial NULL, que é o endereço de 
    nenhum lugar.
    */
    /* int *p = NULL; */ // Ponteiro que foi inicializado de forma correta

    /*
    Podemos apontar o ponteiro para uma
    variável que já exista no nosso
    programa.
    */
    /* 
    int x = 10;// Variável
    int *p; // Ponteiro
    // Ponteiro p aponta para a variável x
    p = &x; // Armazena o endereço da variável x na memória, e não o seu valor
    printf("x = %d\n", x); // Imprime o valor 10
    printf("&x = %d\n", &x); // Imprime o valor númerico do endereço de x na memória
    printf("p = %d\n", p); // Imprime o valor númerico do endereço de x na memória 
    */

    /*
    Para acessar o valor da variável
    apontada por um ponteiro, basta
    usar o operador asterisco (*).
    */

    /* 
    int x = 10;// Variável
    int *p; // Ponteiro
    // Ponteiro p aponta para a variável x
    p = &x; // Armazena o endereço da variável x na memória, e não o seu valor
    printf("x = %d\n", x); // Imprime o valor 10
    printf("p = %d\n", p); // Imprime o valor númerico do endereço de x na memória
    printf("p = %d\n", *p); // Imprime o valor 10
    // Quando usamos (*) em relação ao ponteiro, podemos usá-lo tanto para declarar um ponteiro, quanto para acessar o conteúdo desse ponteiro. Basicamente, quando usamos o (*) no nome do ponteiro, eu estou pedindo a máquina acessar esse endereço e resgatar o valor guardado nele. 
    */

    /*
    O operador asterisco (*) permite
    modificar o conteúdo da posição
    de memória apontada.
    */

    int x = 10; // Variável
    int *p; // Ponteiro
    // Ponteiro p aponta para variável x
    p = &x;
    printf("x = %d\n",x);
    *p = 12; // Modificando o valor que está dentro do endereço de x
    printf("*p = %d\n",*p);
    printf("x = %d\n",x);

    system("pause");
    return 0;
}