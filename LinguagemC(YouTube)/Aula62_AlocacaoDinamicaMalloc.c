#include <stdio.h>
#include <stdlib.h>

int main() {

    /*
    Função malloc():
    Serve para alocar memória durante a 
    execução do programa.
    Ela faz o pedido de memória ao computador
    e retorna um ponteiro com o endereço do
    início do espaço de memória alocado.
    */
    // Protótipo:
    /* 
    void* malloc(unsigned int num); // Ela retorna um ponteiro genérico, e ela recebe um valor inteiro sem sinal (somente valores positivos), no qual é a quantidade de memória em bytes que eu quero reservar

    Por que retorna um ponteiro genérico?
    Por que o ponteiro genérico aponta para qualquer tipo de memória, pois a função malloc não sabe que tipo de dado
    a memória que ela reservou vai ser.
    */

    /*
    Funcionamento:
    A função malloc() recebe por parâmetro:
    - a quantidade de bytes a ser alocada.
    e retorna
    - NULL: no caso de erro;
    - ponteiro para a primeria posição do array.
    */

    // Exemplo:
    // Cria array de 50 inteiros (50 * 4 bytes = 200 bytes)
    /* int *v = malloc(200); */
    // Cria array de 200 char (200 * 1 byte = 200 bytes)
    /* char *c = malloc(200); */

    /*
    Na alocação da memória, deve-se
    levar em conta o tamanho do tipo.
    */
    // Exemplo: criar um array de tamanho 50
    /* int *v = (int*) malloc(200);
    char *c = (char*) malloc(50); */
    // Solução: usar sizeof()
    /* int *v = (int*) malloc(50 * sizeof(int));
    int *c = (char*) malloc(50 * sizeof(char)); */

    /*
    Se não houver memória suficiente
    para alocar a memória requisitada,
    a função malloc() retorna NULL
    */
    int *p;
    p = (int *) malloc(5*sizeof(int));
    if (p == NULL) {
        printf("Erro: Sem Memoria!\n");
        exit(1); // Termina o programa
    }


    int i;
    for (i=0; i<5; i++) {
        printf("Digite p[%d]: ",i);
        scanf("%d",&p[i]);
    }

    // Libera a memória alocada
    free(p);

    // Quando não for utilizar a memória que pediu através da função malloc, ou simplesmente for encerrar o programa após o uso dessa memória, é recomendado usar a função acima para liberar a memória. Simplesmente essa função fala ao programa que a região de memória antes reservada não vai ser mais utilizada, e portanto eu estou liberando o espaço dela.

    // O exemplo acima é um exemplo de alocação dinâmica, onde possui uma linha que verifica se a a alocação de memória funcionou, caso de erro, o programa é forçadamente encerrado.


    system("pause");
    return 0;
}