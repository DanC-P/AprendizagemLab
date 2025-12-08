#include <stdio.h>
#include <stdlib.h>

int main() {

    /*
    Função realloc():
    Serve para alocar ou realocar memória 
    durante a execução do programa.
    Ela faz o pedido de memória ao computador
    e retorna um ponteiro com o endereço do
    inicio do espaço da memória alocado.

    Com a parte de realocar memória, é possível
    mudar o tamanho da memória de vetor que 
    foi alocado dinamicamente (seja por malloc ou calloc)
    */
    // Protótipo:
    /* void* realloc(void* ptr, unsigned int num); */

    /*
    Funcionamento:
    a função realloc() recebe por parâmetro:
    - ponteiro para um bloco de memória já alocado;
    - a quantidade de bytes a ser alocada.
    e retorna
    - NULL: no caso de erro;
    - ponteiro para a primeira posição do array.
    */

    // Exemplo:
    // Cria array de 50 inteiros (200 bytes)
    /* int *v = (int*) malloc(200); */
    /*
    Aumenta a memória alocada para 
    100 inteiros ($00 bytes)
    */
    /* v = (int*) realloc(v,400); */

    /*
    Na alocação da memória, deve-se
    levar em contat o tamanho do tipo.
    */
    // Exemplo: criar um array de tamanho 50
    /* int *v = (int*) malloc(200);
    v = (int*) realloc(400); */
    // Solução: usar sizeof()
    /* int *v = (int*) malloc(50 * sizeof(int));
    v = (int*) realloc(v, 100 * sizeof(int)); */

    /*
    Se o ponteiro para o bloco de memória
    previamente alocado por NULL, a função
    realloc() irá alocar memória da mesma
    forma como a função malloc().
    */
    /* int *p; */
    // o comando abaixo
    /* p = (int *) realloc(NULL,50*sizeof(int)); */
    // equivale a
    /* p = (int *) malloc(50*sizeof(int)); */

    /*
    Se o tamanho de memória solicitado for 
    igual a zero, realloc irá liberar a memória 
    da mesma forma como a função free()
    */
    /* int *p = (int *) malloc(50*sizeof(int)); */
    // o comando abaixo
    /* p = (int *) realloc(p,0); */
    // equivale a
    /* free(p); */

    /*
    CUIDADO: se não houver memória 
    suficiente para alocar a memória 
    requisitada, a função realloc() 
    retorna NULL
    */
    /* int *p = (int *) malloc(5*sizeof(int));
    int *p1 = (int *) realloc(p,15*sizeof(int));
    if(p1 != NULL) {// realocação deu certo
        p = p1;
    }

    // Quando você faz o realloc e já tem algo armazenado, ele copia os dados daquele ponteiro e adiciona nessa nova alocação
        
    // No exemplo acima, o motivo do realloc ter sido usado em uma novo ponteiro (*p1), foi que se der erro (realloc retornar NULL), eu não perderei a alocação feita anteriormente, ou seja, eu não perderei p. E nesse exemplo, as coisas são feitas da seguinte maneira:
    - Faço a alocação de 5 espaços na memória usando malloc() em *p
    - Depois eu faço a realocação de 15 espaços em *p1
    - Em seguida eu faço uma verificação, se caso a realocação não tenha dado erro (realloc retornado NULL), eu atribuo o ponteiro de *p1 em *p, modificando assim a alocação anterior pela nova.
    */

    /*
    Função free(): sempre que alocamos
    memória é necessário liberá-la quando 
    ela não for mais necessária
    */
    int *p = (int *) malloc(5*sizeof(int));
    p =  (int *) realloc(p, 15*sizeof(int));
    if(p == NULL) {
        printf("Erro: Sem Memoria!\n");
        exit(1); // Termina o programa
    }

    // Libera a memória alocada
    free(p); // Seja alocando ou realocando, é necessário fazer um free() ao final do programa.

    system("pause");
    return 0;
}