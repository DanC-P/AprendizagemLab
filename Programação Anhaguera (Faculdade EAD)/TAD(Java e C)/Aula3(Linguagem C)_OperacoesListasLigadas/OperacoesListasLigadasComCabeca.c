#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// --- Definição da Estrutura do Nó ---
// A estrutura do nó (Cliente) continua a mesma.
typedef struct Cliente {
    char nome[50];
    char placa[10];
    char servico[20];
    struct Cliente* proximo;
} Cliente;

// --- Inicialização da Fila com Nó Cabeça ---
// A fila é representada por um ponteiro para o nó cabeça.
// O nó cabeça é criado dinamicamente, e o seu ponteiro 'proximo' é NULL,
// indicando que a fila "real" está vazia.
Cliente* criarFilaComCabeca() {
    Cliente* cabeca = (Cliente*)malloc(sizeof(Cliente));
    if (cabeca == NULL) {
        printf("Erro ao alocar memoria para o no cabeca.\n");
        exit(1); // Encerra o programa se a alocação falhar
    }
    // O nó cabeça não armazena dados. Ele é apenas um ponto de partida.
    cabeca->proximo = NULL;
    return cabeca;
}

// --- Adição de Clientes à Fila ---
// A função de adição é a mais simplificada. Não há necessidade de um 'if' para verificar se a lista está vazia.
void adicionarCliente(Cliente* cabeca, const char* nome, const char* placa, const char* servico) {
    // 1. Aloca memória para o novo cliente (nó).
    Cliente* novoCliente = (Cliente*)malloc(sizeof(Cliente));
    if (novoCliente == NULL) {
        printf("Erro ao alocar memoria para o cliente.\n");
        return;
    }

    // 2. Preenche os campos do novo nó.
    strcpy(novoCliente->nome, nome);
    strcpy(novoCliente->placa, placa);
    strcpy(novoCliente->servico, servico);
    novoCliente->proximo = NULL;

    // 3. Percorre a lista para encontrar o último nó.
    // O percurso começa a partir do nó cabeça, que é o nosso ponto de partida fixo.
    Cliente* temp = cabeca;
    while (temp->proximo != NULL) {
        temp = temp->proximo;
    }
    // O 'proximo' do último nó agora aponta para o novo cliente, inserindo-o no final.
    // A lógica é a mesma, independente se a lista estava vazia ou não.
    temp->proximo = novoCliente;

    printf("Cliente %s adicionado a fila.\n", nome);
}

// --- Atendimento dos Clientes ---
// A função de atendimento também é simplificada, pois o ponteiro do início da lista nunca muda.
void atenderProximoCliente(Cliente* cabeca) {
    // A condição de "lista vazia" agora é checada se o nó cabeça aponta para NULL.
    if (cabeca->proximo == NULL) {
        printf("Nao ha clientes na fila de atendimento.\n");
        return;
    }

    // 1. Cria um ponteiro temporário para o primeiro nó "real" da lista.
    Cliente* clienteAtendido = cabeca->proximo;

    // 2. O nó cabeça agora aponta para o próximo nó depois do que será removido.
    // Isso efetivamente remove o primeiro cliente da fila.
    cabeca->proximo = clienteAtendido->proximo;

    // 3. Exibe as informações e libera a memória.
    printf("Atendendo o cliente: %s, Placa: %s, Servico: %s\n",
           clienteAtendido->nome, clienteAtendido->placa, clienteAtendido->servico);
    free(clienteAtendido);
}

// --- Exibição de Informações ---
// A função de exibição é similar, mas sempre começa do nó cabeça.
void listarClientes(Cliente* cabeca) {
    // O 'if' verifica se há clientes a partir do nó cabeça.
    if (cabeca->proximo == NULL) {
        printf("Nao ha clientes aguardando na fila.\n");
        return;
    }

    printf("\n--- Clientes na Fila de Atendimento ---\n");
    // O percurso começa a partir do primeiro nó "real", não do nó cabeça.
    Cliente* temp = cabeca->proximo;
    int i = 1;
    while (temp != NULL) {
        printf("%d. Nome: %s, Placa: %s, Servico: %s\n",
               i, temp->nome, temp->placa, temp->servico);
        temp = temp->proximo;
        i++;
    }
    printf("--------------------------------------\n");
}

// --- Teste e Validação (Função main) ---
int main() {
    // 1. Cria a fila inicializando com o nó cabeça.
    Cliente* filaDeAtendimento = criarFilaComCabeca();

    // 2. Adiciona clientes (agora a função recebe o nó cabeça).
    adicionarCliente(filaDeAtendimento, "Maria", "ABC-1234", "Alinhamento");
    adicionarCliente(filaDeAtendimento, "Joao", "XYZ-5678", "Balanceamento");
    adicionarCliente(filaDeAtendimento, "Pedro", "DEF-9012", "Alinhamento");
    listarClientes(filaDeAtendimento);

    // 3. Atende os clientes.
    printf("\nAtendendo 2 clientes...\n");
    atenderProximoCliente(filaDeAtendimento);
    atenderProximoCliente(filaDeAtendimento);

    // 4. Exibe a fila após os atendimentos.
    printf("\nFila apos 2 atendimentos:\n");
    listarClientes(filaDeAtendimento);

    // 5. Adiciona mais um cliente.
    adicionarCliente(filaDeAtendimento, "Ana", "GHI-3456", "Alinhamento");

    // 6. Atende o restante da fila.
    printf("\nAtendendo o restante da fila...\n");
    atenderProximoCliente(filaDeAtendimento);
    atenderProximoCliente(filaDeAtendimento);

    // 7. Tenta atender a fila vazia (caso de teste).
    printf("\nTentando atender a fila vazia:\n");
    atenderProximoCliente(filaDeAtendimento);

    // 8. Libera a memória do nó cabeça no final do programa.
    free(filaDeAtendimento);

    return 0;
}