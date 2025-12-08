#include <stdio.h>
#include <stdlib.h>

main() {

    /*
    Array: conjunto de dados armazenados de forma sequencial.
    */
    /* int vet[5] = {1,2,3,4,5};
    int *p = vet;
    int i;
    for (i = 0;i<5;i++) {
        printf("%d\n",p[i]);
    } */
    // O vetor é como se fosse um ponteiro para onde ele começa, sendo assim, é possível usar um ponteiro do mesmo tipo do vetor e fazer ele receber o nome do vetor, sendo o vetor o endereço onde ele começa. Fazendo com que seja possível trabalhar com o vetor usando o ponteiro que aponta para ele.

    /*
    O nome do array é apenas um 
    ponteiro que aponta para o 
    primeiro elemento do array.
    */
    /* int vet[5] = {1,2,3,4,5};
    int *p = vet;
    int i;
    for (i = 0;i<5;i++) {
        printf("%d\n",*(p+i)); // Essa seria a segunda forma de acessar os conteúdo do array usando o ponteiro que aponta para o nome do array, no caso o exemplo acima de acesso 'p[i]' é a forma simplificada do acesso '*(p+1)'
    } */
    /* 
    No caso essa forma de resgatar o conteúdo funciona da seguinte maneira:
    Inicialmente *p tem o valor do elemento 1 da tabela.
    Basicamente, para acessar o contéudo do array, a numeração que usamos é a versão normal, tipo, o elemente 1, é literalmente o valor 1.
    Ainda usamos o índice pois o valor dele é N-1, ou seja, na hora de acessar os conteúdo do array, por exemplo o elemento 1, a soma do valor incial do ponteiro com o índice vai ser 1(valor do ponteiro) + 0(valor do índice).
    Usando o exemplo acima, a tabela de soma e seus acessos ficaria da seguinte maneira:
    Elemento 1 = 1 (valor de *p) + 0 (valor de i) = 1 (sendo atribuido dentro do printf para acesso)
    Elemento 2 = 1 (valor de *p) + 1 (valor de i) = 2 (sendo atribuido dentro do printf para acesso)
    Elemento 3 = 1 (valor de *p) + 2 (valor de i) = 3 (sendo atribuido dentro do printf para acesso)
    Elemento 4 = 1 (valor de *p) + 3 (valor de i) = 4 (sendo atribuido dentro do printf para acesso)
    Elemento 5 = 1 (valor de *p) + 4 (valor de i) = 5 (sendo atribuido dentro do printf para acesso)

    Sendo 5 o último, pois o for será encerrado no momento que i chegar ao valor de 5.
    */

    /*
    A notação de colchetes é apenas 
    uma simplificação da aritmética de 
    ponteiros com acesso ao conteúdo.
    */
    /* 
    int vet[5] = {1,2,3,4,5};

    printf("vet[2] = %d\n",vet[2]);
    printf("vet[2] = %d\n",*(vet+2)); 
    */

    /*
    Acessando o endereço de um elemento do array
    */
    /* 
    int vet[5] = {1,2,3,4,5};

    printf("&vet[2] = %d\n", &vet[2]);
    printf("&vet[2] = %d\n", (vet+2)); 
    */
    // Acima duas formas de acessar o endereço do elemento dentro do array. Apesar da segunda forma ser bastante semelhante a acessar o elemento do array, nota-se que está faltando o '*', ou seja, ele não está acessando o conteúdo, e sim pegando somente o endereço daquele elemento.

    /*
    Também podemos declarar um array de ponteiros
    */
    // Forma geral:
    /* tipo_dado *nome_array[tamanho]; */

    /* int *vet[5]; */ // Array de 5 ponteiros
    // Ou seja o exemplo acima se trata de uma Array de ponteiros do tipo int, e não um Array do tipo int.

    /*
    Cada elemento do array pode
    apontar para um endereço de memória,
    seja ele de uma variável ou de um 
    array
    */
    int *pvet[2];
    int x = 10, y[2] = {20,30}; // Uma variável x igual a 10 e um array com 2 casas tipo int
    pvet[0] = &x; // Endereço de x na primeira posição do vetor de ponteiros
    pvet[1] = y; // Endereço do vetor y na segunda posição do vetor de endereços.

    // Acessando endereços
    printf("pvet[0]: %p\n", pvet[0]); // &x
    printf("pvet[0]: %p\n", pvet[1]); // &y[0], em suma acessando o primeira posição do vetor y

    // Acessando conteúdos
    printf("*pvet[0]: %d\n", *pvet[0]); // x, acessando o conteúdo da variável x
    printf("*pvet[1][0]: %d\n", pvet[1][0]); // y[0], testando o acesso ao conteúdo da primeira posição do vetor y
    printf("*pvet[1][1]: %d\n", pvet[1][1]); // y[1], aqui eu estou acessando tanto a segunda posição do vetor de ponteiros, como em seguida, eu estou acessando a segunda posição do vetor y de inteiros.
    // Obs: com um vetor de ponteiros, eu consigo criar uma matriz, sendo essa forma o princípio da criação de matrizes.

    system("pause");
    return 0;
}