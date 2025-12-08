#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define TAMANHO 20 

struct Elemento {
    char chave[50];
    char valor[50];
};

struct Elemento* criarTabelaHash() {
    struct Elemento* tabela = (struct Elemento*) malloc(TAMANHO * sizeof(struct Elemento));
    for (int i = 0; i < TAMANHO; i++) {
        strcpy(tabela[i].chave, "");
        strcpy(tabela[i].valor, "");
    }
    return tabela;
}

int calcularHash(char* chave) {
    int hash = 0;
    for (int i = 0; i < strlen(chave); i++) {
        hash += chave[i];
    }
    return hash % TAMANHO;
}

void inserir(struct Elemento* tabela, char* chave, char* valor) {
    int indice = calcularHash(chave);
    while (strcmp(tabela[indice].chave, "") != 0) {
        indice = (indice + 1) % TAMANHO;
    }
    strcpy(tabela[indice].chave, chave);
    strcpy(tabela[indice].valor, valor);
}

char* pesquisar(struct Elemento* tabela, char* chave) {
    int indice = calcularHash(chave);
    while (strcmp(tabela[indice].chave, "") != 0) {
        if (strcmp(tabela[indice].chave, chave) == 0) {
            return tabela[indice].valor;
        }
        indice = (indice + 1) % TAMANHO;
    }
    return NULL;
}

int main() {
    struct Elemento* tabela = criarTabelaHash();

    inserir(tabela, "abc", "valor1");
    inserir(tabela, "cba", "valor2"); // provável colisão com "abc" (mesmas letras)
    inserir(tabela, "xyz", "valor3");
    inserir(tabela, "123", "valor4");

    printf("Busca por 'abc': %s\n", pesquisar(tabela, "abc"));
    printf("Busca por 'cba': %s\n", pesquisar(tabela, "cba"));
    printf("Busca por 'xyz': %s\n", pesquisar(tabela, "xyz"));
    printf("Busca por '000': %s\n", pesquisar(tabela, "000")); // deve retornar NULL

    printf("\nConteúdo da tabela hash:\n");
    for (int i = 0; i < TAMANHO; i++) {
        if (strcmp(tabela[i].chave, "") != 0)
            printf("[%d] Chave: %s, Valor: %s\n", i, tabela[i].chave, tabela[i].valor);
    }

    free(tabela);
    return 0;
}
