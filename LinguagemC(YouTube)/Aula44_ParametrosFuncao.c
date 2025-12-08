#include <stdio.h>
#include <stdlib.h>

/* float raiz(float r);
int soma(int x, int y); */

float leitura(); // Vai ignorar qualquer que seja o tipo de parâmetro
int le_arquivo(void); // Lhe obriga a não colocar nenhum parâmetro dentro da chamada da função

int main() {

    /*Parâmetros da função:
    permitem ao programador passar uma informação de um trecho de código para dentro de uma função*/
    /* float raiz(float r);
    int soma(int x, int y);
    int soma(int x, y); // Errado
    float exponencial(float a, int b); */
    // O exemplos acima são funções. Apesar de parecer mais protótipos, mas tudo bem.

    // Exemplos de uso dos parâmetros de uma função
    /* float k, w = 5.4;
    k = raiz(w);
    k = raiz(5.4);
    k = raiz(); // Erro
    k = raiz(w, 5.4); // Erro
    int x, y = 1, z=2;
    x = soma(y,z);
    x = soma(1,2);
    x = soma(y,2);
    */

    /*Funções sem parâmetros:
    basta deixar a lista vazia ou colocar a palavra void no lugar*/
    /* float leitura();
    int le_arquivo(void); */

    float y;
    y = leitura();
    y = leitura(5);
    y = leitura(5, 'a');
    int x;
    x = le_arquivo();
    x = le_arquivo(5); // Erro

    system("pause");
    return 0;
}