// ================================================
// Iniciando o canvas
// ================================================

// Localiza o elemento <canvas> no HTML pelo ID "progress"
var canvas = document.getElementById('progress');

// Cria o "contexto" 2D, que é o que permite desenhar dentro do canvas
// (sem isso, não conseguimos usar métodos como fillRect, clearRect, etc.)
var ctx = canvas.getContext('2d');


// ================================================
// Configurações iniciais
// ================================================

// Posição inicial da barra (canto superior esquerdo)
var x = 0;     // posição no eixo X
var y = 0;     // posição no eixo Y

// Altura da barra (em pixels)
var altura = 10;

// Largura inicial da barra (começa em 0, vai aumentando)
var largura = 0;

// Valor que será adicionado à largura a cada atualização (a "velocidade" do preenchimento)
var fator = 60;

// Valor máximo que a barra pode alcançar (largura máxima)
var resolucao = 1280;

// Define a cor da barra — neste caso, azul-royal (#4169E1)
ctx.fillStyle = "#4169E1";


// ================================================
// Função principal da animação
// ================================================

// Essa função é chamada repetidamente para "aumentar" a barra aos poucos
function animacao() {

    // Desenha um retângulo preenchido no canvas.
    // A cada chamada, aumenta a largura em +fator, fazendo a barra crescer.
    ctx.fillRect(x, y, largura += fator, altura);

    // ===============================
    // Controle de parada da animação
    // ===============================

    // Quando a largura atingir o valor máximo definido em "resolucao",
    // o setInterval é interrompido para evitar que o código continue rodando desnecessariamente.
    if (largura > resolucao) {
        clearInterval(atualiza);
    }
}


// ================================================
// Atualização automática
// ================================================

// O método setInterval() executa a função "animacao" a cada 10 milissegundos.
// Em outras palavras, a barra é redesenhada e aumenta um pouco de tamanho a cada 10ms.
var atualiza = setInterval(animacao, 10);
