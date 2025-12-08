#include <stdio.h>
#include <stdlib.h>
#define PI 3.1415 // Definição de uma constante simbólica, onde o nome 'PI' representa o valor 3.14159
// A diferença entre uma constante simbólica (#define) e uma constante declarada com a palavra reservada 'const' é que a constante simbólica não ocupa espaço na memória, ela é substituída pelo valor definido durante a compilação do programa

int main() {
    
    /* int nro = 10;

    const int nro = 10; // A palavra reservada 'const' indica que a variável é uma constante, ou seja, o valor não pode ser alterado durante a execução do programa
    // nro = 20; // Erro: tentativa de alterar o valor de uma constante
    // Nesse exemplo, a variável 'nro' inicialmente recebe o valor 10, mas ao ser declarada como constante, qualquer tentativa de modificar seu valor resultará em um erro de compilação
    // Ao declarar um variável como constante, mesmo que ele já tenha um valor, esse valor deverá ser atribuído no momento da declaração, pois depois não poderá ser alterado */

    /* const int nro = 10;
    int soma = nro + 1;
    printf("Constante %d \n", nro);
    nro = 12; // Erro: tentativa de alterar o valor de uma constante */

    /* float f = PI + 1;
    printf("Constante PI: %f \n", f);
    PI = 12.4; // Erro: tentativa de alterar o valor de uma constante simbólica */



    system("pause");
    return 0;
}