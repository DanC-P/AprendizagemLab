#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Tarefas {
    int id;
    char descricao[100];
    struct Tarefas* proximo;
} Tarefas;

Tarefas* criarCabeca() {
    Tarefas* cabeca = (Tarefas*)malloc(sizeof(Tarefas));
    if (cabeca == NULL) {
        printf("Erro ao alocar memória para cabeça da lista, finalizando o programa.\n");
        exit(1);
    }
    cabeca->proximo = NULL;
    return cabeca;
}

void adicionarTarefa(Tarefas* cabeca, int id, const char* descricao) {
    Tarefas* novaTarefa = (Tarefas*)malloc(sizeof(Tarefas));
    if (novaTarefa == NULL) {
        printf("Erro ao alocar memória para nova tarefa, finalizando o programa.\n");
        exit(1);
    }
    
    printf("Alocação de memória para nova tarefa foi bem sucedida.\n");
    
    novaTarefa->id = id;
    strcpy(novaTarefa->descricao, descricao);
    novaTarefa->proximo = NULL;
    
    Tarefas* temp = cabeca;
    while (temp->proximo != NULL) {
        temp = temp->proximo;
    }
    temp->proximo = novaTarefa;
    
    printf("\nNova tarefa do código %d adicionada com sucesso.\n", id);
}

void removerTarefa(Tarefas* cabeca, int id) {
    if (cabeca->proximo == NULL) {
        printf("\nLista de tarefas vazia.\n");
        return;
    }
    
    printf("\n Procurando Tarefa do código %d...\n", id);
    
    Tarefas* anterior = cabeca;
    Tarefas* atual = cabeca->proximo;
    
    while (atual != NULL) {
        if (atual->id == id) {
            anterior->proximo = atual->proximo;
            Tarefas* noParaliberar = atual;
            free(noParaliberar);
            printf("\nTarefa do código %d, removida com sucesso.\n", id);
            return;
        }
        anterior = atual;
        atual = atual->proximo;
    }
    
    printf("\n Tarefa do código %d, não foi encontrado na lista.", id);
    return;
}

void listarTarefas(Tarefas* cabeca) {
    if (cabeca->proximo == NULL) {
        printf("Não há tarefas na lista");
        return;
    }
    
    printf("\nImprimindo a lista de tarefas e seus códigos.\n");
    
    Tarefas* temp = cabeca->proximo;
    while (temp!=NULL) {
        printf("Id:%d, Descriçao: %s\n",
        temp->id, temp->descricao);
        temp = temp->proximo;
    }
    printf("--------------------------------------\n");
}

void liberarLista(Tarefas* cabeca) {
    Tarefas* atual = cabeca->proximo;
    Tarefas* proximo;
    
    while (atual != NULL) {
        proximo = atual->proximo;
        free(atual);
        atual = proximo;
    }

    cabeca->proximo = NULL;
}

int main() {
    Tarefas* listaDeTarefas = criarCabeca();
    
    int id1 = 101;
    int id2 = 102;
    int id3 = 103;
    int id4 = 104;
    
    printf("--- Teste de Lista de Tarefas ---\n");

    adicionarTarefa(listaDeTarefas, id1, "Fazer o relatorio mensal");
    adicionarTarefa(listaDeTarefas, id2, "Reuniao com a equipe de marketing");
    adicionarTarefa(listaDeTarefas, id3, "Preparar a apresentacao do projeto X");
    adicionarTarefa(listaDeTarefas, id4, "Enviar email de follow-up");

    listarTarefas(listaDeTarefas);
    
    printf("\n--- Tentativa de Remover Tarefa Inexistente (ID 999) ---\n");
    removerTarefa(listaDeTarefas, 999);
    
    printf("\n--- Removendo Tarefa do Meio (ID %d) ---\n", id2);
    removerTarefa(listaDeTarefas, id2);

    printf("\n--- Lista de Tarefas apos a Primeira Remocao ---\n");
    listarTarefas(listaDeTarefas);
    
    printf("\n--- Removendo a Primeira Tarefa (ID %d) ---\n", id1);
    removerTarefa(listaDeTarefas, id1);

    printf("\n--- Lista de Tarefas Final ---\n");
    listarTarefas(listaDeTarefas);
    
    printf("\n--- Liberando Memoria da Lista ---\n");
    liberarLista(listaDeTarefas);
    free(listaDeTarefas);
    
    printf("\nPrograma concluido e memoria liberada.\n");

    return 0;
}
