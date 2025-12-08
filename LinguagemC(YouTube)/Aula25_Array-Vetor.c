#include <stdio.h>
#include <stdlib.h>
#define N 5

int main() {

    /* float x = 10;
    printf("x = %f\n", x);
    x = 20;
    printf("x = %f\n", x); */
    /*Por que usar "arrays"?
    Pois toda variável consegue guardar somente um valor por vez, o exemplo acima demonstra isso, pois inicialmente o valor de x era 10, e em seguida esse valor foi substituido por 20. O valor 10 não existe mais na variável, ele não foi armazenado junto do valor 20, por isso se utiliza arrays, pois isso nos dá a opção de guardar mais de 1 valor por vez em variáveis.*/ 

    /*Array: Conjunto de variáveis do mesmo tipo usando o mesmo nome*/
    // Forma geral:
    /* tipo nome_array[tamanho]; */

    // Para guardar a nota de 100 alunos
    /* float notas[100]; */

    /*O tamanho de um array deve ser sempre um valor ou expressão inteira e constante(não mutável), no caso, variáveis não podem ser usadas como valores de tamanho de um array, somente constantes*/
    /* int n = 5;
    float F[N + 1]; // Correto
    char texto[30]; // Correto
    int Vetor[n]; // Errado
    int V[4.5]; // Errado */

    /*Acesso aos elementos: índice*/
    /* float notas[100];
    notas[0] = 81; // Primeiro índice
    notas[1] = 55; // Segundo índice
    notas[99] = 72; // Último índice */
    // Índices normamente vai do tamanho do array-1, usando o exemplo acima seria, 100(tamanho do array) - 1, essa estrutura é usada para navegar também, por exemplo, para acessar o índice número 1, usamos o 0

    /*Cada posição do array é uma variável*/
    /* float notas[100], vetor[100];
    scanf("%d", &notas[5]); // Comando de leitura
    notas[0] = 10; // Comando de atribuição
    notas[1] = notas[5] + notas[0]; // Expressão
    notas = vetor; // Errado */

    float notas[N], media = 0.0;
    int i;
    for (i = 0; i < N; i++) {
        printf("Digite a nota do aluno %d: ", i);
        scanf("%f", &notas[i]);
        media = media + notas[i];
    }
    media = media / N;
    for (i = 0; i < N; i++) {
        if (notas[i] > media)
            printf("Aluno %d: %f\n", i, notas[i]);
    }

    system("pause");
    return 0;
}