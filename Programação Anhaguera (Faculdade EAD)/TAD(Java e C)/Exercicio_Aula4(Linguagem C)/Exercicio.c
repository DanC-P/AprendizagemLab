#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Definição do ENUM (O que foi feito)
typedef enum {
    OP_BRILHO,
    OP_CONTRASTE,
    OP_RECORTAR
} TipoOperacao;

// Estruturas auxiliares para o UNION
typedef struct {
    int valor; // Ex: +10 ou -5
} ParamsBrilhoContraste;

typedef struct {
    int x1, y1; // Coordenadas originais para restaurar
    int x2, y2;
} ParamsRecorte;

// Definição do UNION (O delta da operação)
typedef union {
    ParamsBrilhoContraste brilho_contraste;
    ParamsRecorte recorte;
} OperacaoParams;

// Definição da ESTRUTURA DO NÓ (O Histórico)
typedef struct Edicao {
    TipoOperacao tipo;        // Qual operação foi?
    OperacaoParams params;    // Os dados da operação (o delta)
    struct Edicao* next;      // Para o Redo
    struct Edicao* prev;      // Para o Undo
} Edicao;

// O SISTEMA DE GESTÃO DO HISTÓRICO
// Na prática, esses seriam ponteiros globais ou membros de uma struct maior
Edicao* HISTORICO_HEAD = NULL;    // Ponteiro para o primeiro nó do histórico
Edicao* ESTADO_ATUAL = NULL;    // Ponteiro que aponta para o nó atual (o cursor)

// ----------------------------------------------------
// FUNÇÃO CRÍTICA 1: DELEÇÃO DO HISTÓRICO DE REDO
// ----------------------------------------------------
// Usada quando o usuário faz uma nova edição no meio do histórico.
void deleteRedoHistory(Edicao* startNode) {
    Edicao* current = startNode; // Ponteiro da edição atual que vai ser deletado
    Edicao* nextNode;

    // Percorre do 'startNode' (o primeiro nó a ser deletado) até o final
    while (current != NULL) {
        nextNode = current->next; // Salva o próximo endereço antes de liberar
        printf("  -> Memoria liberada do no de Redo: Tipo %d\n", current->tipo);
        free(current);
        current = nextNode;
    }
    // A estrutura acima percorre a lista até chegar ao final, e enquanto percorre a lista, ele salva o nó do ponteiro posterior do atual nó, para que depois seja transferido para a variável que representa o nó atual.
}

// ----------------------------------------------------
// FUNÇÃO CRÍTICA 2: INSERÇÃO DE NOVA EDIÇÃO
// ----------------------------------------------------
void inserirNovaEdicao(TipoOperacao tipoOp, OperacaoParams paramsOp) {
    Edicao* novaEdicao = (Edicao*)malloc(sizeof(Edicao));
    if (novaEdicao == NULL) {
        printf("Erro de alocacao de memoria.\n");
        return;
    }

    // Preenchimento do novo nó
    novaEdicao->tipo = tipoOp;
    novaEdicao->params = paramsOp;
    novaEdicao->next = NULL; // O novo nó é sempre o final do histórico

    // 1. LIDAR COM HISTÓRICO DE REDO PENDENTE
    if (ESTADO_ATUAL != NULL && ESTADO_ATUAL->next != NULL) { // Se o ponteiro que aponta para o estado atual da imagem for diferente de nulo e o ponteiro posterior dele também for diferente de nulo, apaga o histórico de refazer da imagem
        printf("NOVA EDICAO: Apagando historico de Redo...\n");
        deleteRedoHistory(ESTADO_ATUAL->next);
        ESTADO_ATUAL->next = NULL; // Garante que o nó atual aponte para NULL
    }
    
    // 2. RE-LIGAÇÃO E ATUALIZAÇÃO DO ESTADO
    if (HISTORICO_HEAD == NULL) { // Caso a cabeça do histórico seja nulo, atribui da novaEdicao para a cabeça Historico
        // Primeira edição de todas
        novaEdicao->prev = NULL;
        HISTORICO_HEAD = novaEdicao;
    } else { // Caso o contrário, o ponteiro que aponta para trás do novo nó, vai rebecer o nó do estado atual, e o ponteiro que aponta para frente do nó do estado atual vai receber o novo nó.
        // Inserção após o ESTADO_ATUAL (o cursor)
        novaEdicao->prev = ESTADO_ATUAL;
        ESTADO_ATUAL->next = novaEdicao;
    }

    // O cursor (ESTADO_ATUAL) sempre avança para a nova edição.
    ESTADO_ATUAL = novaEdicao; // O estado atual agora é o nó novo
    printf("NOVA EDICAO (%d) inserida com sucesso.\n", ESTADO_ATUAL->tipo);
}

// ----------------------------------------------------
// FUNÇÃO CRÍTICA 3: DESFAZER (UNDO)
// ----------------------------------------------------
void undo() {
    if (ESTADO_ATUAL == NULL) { // Verifica se o Historico esta vazio
        printf("UNDO: Sem acoes para desfazer (Historico vazio).\n");
        return;
    }
    if (ESTADO_ATUAL->prev == NULL) { // Verifica se o estado atual tem ações anteriores para "resgatar"
        printf("UNDO: Nao ha mais acoes anteriores (Primeira edicao alcancada).\n");
        // Não movemos o ponteiro, pois o nó atual é o primeiro da história.
        return;
    }
    
    // ------------------------------------------------------------------
    // 1. LÓGICA DE REVERSÃO DA OPERAÇÃO (Onde o SWITCH é necessário)
    // ------------------------------------------------------------------
    printf("UNDO: Desfazendo operacao Tipo %d (", ESTADO_ATUAL->tipo);
    
    switch (ESTADO_ATUAL->tipo) {
        case OP_BRILHO:
            // Ação: Reverter brilho. Se foi +10, aplicamos -10.
            printf("BRILHO) -> Aplicando ajuste inverso: %d.\n", 
                   -ESTADO_ATUAL->params.brilho_contraste.valor);
            // Simulação: chamar aplicarBrilho(-valor)
            break;
            
        case OP_CONTRASTE:
            // Ação: Reverter contraste.
            printf("CONTRASTE) -> Aplicando ajuste inverso: %d.\n", 
                   -ESTADO_ATUAL->params.brilho_contraste.valor);
            // Simulação: chamar aplicarContraste(-valor)
            break;
            
        case OP_RECORTAR:
            // Ação: Reverter recorte. Retornar à dimensão anterior.
            printf("RECORTAR) -> Restaurando dimensoes da imagem.\n");
            // Simulação: chamar restaurarRecorte(coordenadas salvas)
            break;

        default:
            printf("Desconhecida) -> Nenhuma acao a ser desfeita.\n");
            break;
    }
    
    // ------------------------------------------------------------------
    // 2. NAVEGAÇÃO (Mover o cursor para o estado anterior)
    // ------------------------------------------------------------------
    ESTADO_ATUAL = ESTADO_ATUAL->prev;
}

// ----------------------------------------------------
// FUNÇÃO AUXILIAR: REFAZER (REDO)
// ----------------------------------------------------
void redo() {
    if (ESTADO_ATUAL == NULL || ESTADO_ATUAL->next == NULL) {
        printf("REDO: Sem acoes para refazer.\n");
        return;
    }

    // ------------------------------------------------------------------
    // 1. NAVEGAÇÃO (Mover o cursor para o próximo estado)
    // ------------------------------------------------------------------
    // Primeiro, movemos o cursor para o nó que contém a operação a ser reaplicada.
    ESTADO_ATUAL = ESTADO_ATUAL->next;

    // ------------------------------------------------------------------
    // 2. LÓGICA DE REAPLICAÇÃO DA OPERAÇÃO (Onde o SWITCH é necessário)
    // ------------------------------------------------------------------
    printf("REDO: Refazendo operacao Tipo %d (", ESTADO_ATUAL->tipo);

    switch (ESTADO_ATUAL->tipo) {
        case OP_BRILHO:
            // Ação: Reaplicar brilho com o valor ORIGINAL (+10).
            printf("BRILHO) -> Reaplicando ajuste: %d.\n", 
                   ESTADO_ATUAL->params.brilho_contraste.valor);
            // Simulação: chamar aplicarBrilho(valor)
            break;
            
        case OP_CONTRASTE:
            // Ação: Reaplicar contraste com o valor ORIGINAL.
            printf("CONTRASTE) -> Reaplicando ajuste: %d.\n", 
                   ESTADO_ATUAL->params.brilho_contraste.valor);
            // Simulação: chamar aplicarContraste(valor)
            break;
            
        case OP_RECORTAR:
            // Ação: Reaplicar recorte.
            printf("RECORTAR) -> Reaplicando recorte nas novas dimensoes.\n");
            // Simulação: chamar aplicarRecorte(coordenadas)
            break;

        default:
            printf("Desconhecida) -> Nenhuma acao a ser refeita.\n");
            break;
    }
}

// ----------------------------------------------------
// FUNÇÃO PRINCIPAL DE TESTE
// ----------------------------------------------------
int main() {
    // --- SIMULAÇÃO DE EDIÇÕES ---
    
    OperacaoParams params;

    // 1. Edição: Aumento de Brilho +10
    params.brilho_contraste.valor = 10;
    inserirNovaEdicao(OP_BRILHO, params);

    // 2. Edição: Ajuste de Contraste -5
    params.brilho_contraste.valor = -5; // Reutilizando a mesma struct de params
    inserirNovaEdicao(OP_CONTRASTE, params);

    // 3. Edição: Ajuste de Contraste +2
    params.brilho_contraste.valor = 2;
    inserirNovaEdicao(OP_CONTRASTE, params);
    
    printf("\n--- ESTADO ATUAL: Edicao 3 ---\n");
    
    // --- TESTE DE UNDO ---
    undo(); // Volta para Edição 2
    undo(); // Volta para Edição 1
    
    printf("\n--- ESTADO ATUAL: Edicao 1 ---\n");

    // --- TESTE DE REDO ---
    redo(); // Volta para Edição 2
    
    printf("\n--- ESTADO ATUAL: Edicao 2 ---\n");
    
    // --- TESTE CRÍTICO: INSERIR NOVA EDIÇÃO APÓS UNDO ---
    // O histórico (Edição 3) será DELETADO aqui!
    params.brilho_contraste.valor = 50;
    inserirNovaEdicao(OP_BRILHO, params); 
    
    printf("\n--- ESTADO ATUAL: Nova Edicao 4 ---\n");

    // Tentar Refazer (Redo) deve falhar.
    redo();

    // Lembre-se de liberar todo o histórico restante ao fechar o programa
    // (O deleteRedoHistory seria chamado passando HISTORICO_HEAD)
    return 0;
}