#include <stdio.h>
#include <stdlib.h>
void imprime(int *n, int m) {
    /*Na função, continuamos usando colchete e indice*/
    int i;
    for (i=0; i<m;i++) {
        printf("%d \n", n[i]);
    }
}

void imprime_matriz(int m[][2], int n) { // Como pode ver, por se tratar de uma matriz (ou pode ser também um array multidimensional), foi necessário indicar o número de colunas que a matriz tem.
    int i,j;
    for (i=0; i<n; i++) {
        for (j=0; j<2; j++) {
            printf("%d \n", m[i][j]);
        }
    }
}

int main() {

    /*
    Arrays são sempre passados "Por Referência" para uma função
    
    Isso evita a cópia desnecessária de grandes quantidade de dados para outras áreas de memória durante a chamada da função, o que afetaria o desempenho do programa.
    */

    // Passando um array "Por Referência"

    /* void imprime(int *m, int n);
    void imprime(int m[], int n);
    void imprime(int m[5], int n); */ // Apesar da linguagem C aceitar o fato que já estar atribuindo o tamanho do array, o valor vai ser desconsiderado de qualquer forma.
    // Os exemplos acima, mostram que é possível passar um valor a função, por cópia (padrão) ou por referência.
    // O m (array) para indicar aonde o array começa, e o int n para indicar a quantidade de elementos que a função irá percorrer no vetor (array de uma dimensão)

    /* Na chamada da função, usa-se apenas o nome do array (sem colchete e índice), e sem o operador de "&" */
    int v[5] = {1,2,3,4,5};
    imprime(v,5);
    // Não se utiliza "&", pois o nome do vetor já consta como endereço do mesmo na memória, não é igual a um dado de uma variável, na qual devemos usar o "&" para indicar a origem daquele dado na memória.

    /*Arrays com mais de uma dimensão precisam da informação do tamanho das outras dimensões*/
    int mat[3][2] = {{1,2},{3,4},{5,6}};
    imprime_matriz(mat,3);
    // Obs: só está sendo informado o número de linhas que a função irá percorrer, pois o número de colunas já foi atribuída na construção da função.

    system("pause");
    return 0;
}