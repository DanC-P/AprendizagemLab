#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct Operacoes {
    char operacao[50];
    struct Operacoes* proximo;
} Operacoes;

void push(struct Operacoes** topo_ref, char* operacao) {
    Operacoes* novaOperacao = (Operacoes*)malloc(sizeof(Operacoes));
    if (novaOperacao == NULL) {
        printf("Erro ao alocar memória para nova operação, finalizando o programa.\n");
        exit(1);
    }

    printf("Alocação de memória para nova operação foi bem sucedida.\n");

    strcpy(novaOperacao->operacao, operacao);
    novaOperacao->proximo = *topo_ref;

    *topo_ref = novaOperacao;

    printf("\nOperação '%s' adicionada ao topo da pilha.\n", operacao);
}

char* pop(Operacoes** topo_ref) {
    if (isEmpty(topo_ref)==0){
        printf("\nPilha está vazia.");
        return NULL;    
    }
    Operacoes* atualTopo = *topo_ref;
    char* operacaoRemovida = strdup(atualTopo->operacao);

    *topo_ref = atualTopo->proximo;
    free(atualTopo);

    printf("\nOperação '%s' removida do topo da pilha.\n", operacaoRemovida);
    return operacaoRemovida;
}

int isEmpty(Operacoes* topo) {
    return topo == NULL;
}

void mostrarPilha(Operacoes* topo) {
    printf("\nEstado da pilha:\n");
    if (isEmpty(topo)) {
        printf("[vazia]\n");
        return;
    }

    Operacoes* temp = topo;
    while (temp != NULL) {
        printf("%s\n", temp->operacao);
        temp = temp->proximo;
    }
    printf("\n");
}

int main() {
    Operacoes* topo = NULL;

    push(&topo, "SOMA");
    push(&topo, "SUBTRACAO");
    push(&topo, "MULTIPLICACAO");
    mostrarPilha(topo);

    char* opRemovida = pop(&topo);
    if (opRemovida) free(opRemovida);
    mostrarPilha(topo);

    opRemovida = pop(&topo);
    if (opRemovida) free(opRemovida);
    mostrarPilha(topo);

    opRemovida = pop(&topo);
    if (opRemovida) free(opRemovida);
    mostrarPilha(topo);

    pop(&topo);

    return 0;
}