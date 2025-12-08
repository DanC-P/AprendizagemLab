#include <stdio.h>
#include <stdlib.h>

int main() {

    /*
    Função calloc():
    Serve para alocar memória dutante a 
    execução do programa.
    Ela faz o pedido de memória ao computador
    e retorna um ponteiro com o endereço do
    inicio do espaço de memória alocado.
    */
    // Protótipo:
    /* 
    void* calloc(unsigned int num, unsigned int size); 
    // Assim como o malloc, calloc também retorna um ponteiro genérico
    // num = quantidade de bytes que eu quero alocar
    // size = tamanho de cada posição de memória do meu vetor
    */

    /*
    Funcionamento:
    A função calloc() recebe por parâmetro:
    - número de elementos no array a ser alocado;
    - tamanho de cada elemento do array.
    e retorna:
    - NULL: no caso de erro;
    - ponteiro para a primeira posição do array;
    */

    // Exemplo:
    // Cria array de 50 inteiros (4 bytes cada)
    /* int *v = (int*) calloc(50,4); */
    // Cria array de 200 char (1 byte cada)
    /* char *c = (char*) calloc(200,1); */

    /*
    Na alocação da memória, deve-se
    levar em conta o tamanho do tipo.
    */
    // Exemplo: criar um array de tamanho 50
    /* int *v = (int*) calloc(50, 4);
    char *c = (char*) calloc(50,1); */
    // Solução: usar sizeof()
    /* int *v = (int*) calloc(50, sizeof(int));
    char *c = (char*) calloc(50, sizeof(char)); */

    /*
    Se não houver memória suficiente
    para alocar a memória requisitada,
    a função calloc() retorna NULL
    */
    /* int *p;
    p = (int *) calloc(5, sizeof(int));  */// Por conta de tanto o malloc(), quanto o calloc(), retornarem void*, a conversão para ponteiro int ocorre antes mesmo da função, no qual a conversão ocorre por conta do trecho '(int *)'.
    /* if (p == NULL) {
        printf("Erro: Sem Memoria!\n");
        exit(1); // Termina o programa
    }

    int i;
    for (i=0; i<5; i++) {
        printf("Digite p[%d]: ", i);
        scanf("%d", &p[i]);
    } */

    // Libera a memória alocada
    /* free(); */

    /*
    malloc() versus calloc(): ambas servem
    para alocar memória, mas calloc() inicializa
    todos os BITS do espaço alocado com 0's
    */
    int i;
    int *p, *p1;
    p = (int *) malloc(5*sizeof(int));
    p1 = (int *) calloc(5,sizeof(int));
    printf("calloc \t\t malloc\n");
    for (i=0; i<5; i++) {
        printf("p1[%d] = %d \t",i,p1[i]);
        printf("p[%d] = %d \n",i,p[i]);
    }

    // Em resumo a diferença crucial entre malloc e calloc é: calloc além de reservar a região de memória que você vai usar, para 'destacar' ainda mais, ele inicializa todos os BITS da seção reservada com 0's. Enquanto o malloc(), ou vai estar com algum dado que estava lá antes perdido, ou vai estar com lixo de memória.

    system("pause");
    return 0;
}