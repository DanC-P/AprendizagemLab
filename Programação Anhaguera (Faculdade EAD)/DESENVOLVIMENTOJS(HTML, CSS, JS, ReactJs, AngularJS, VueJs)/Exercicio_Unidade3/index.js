// Lógica principal do jogo

function sorteioMaquina() {
    let sorteio = Math.random();
    sorteio = Math.floor((sorteio * 3)) + 1
    
    switch (sorteio) {
        case 1:
            return 'pedra'
        case 2:
            return 'papel'
        case 3:
            return 'tesoura'
        default:
            return 'Error'
    }
}

function decideVencedor(opcaoJogador, opcaoMaquina) {

    if (opcaoJogador === opcaoMaquina) {
        return 'Empate'
    } else if (((opcaoJogador === 'papel') && (opcaoMaquina === 'pedra')) || ((opcaoJogador === 'pedra') && (opcaoMaquina === 'tesoura')) || ((opcaoJogador === 'tesoura') && (opcaoMaquina === 'papel'))) {
        return 'Jogador'
    } else {
        return 'Maquina'
    }
}

// Mudanças e Reset da Interface

function resetarResultadoMaquina() {
    document.getElementById('maquinaImg').src = 'imgs/Aleatorio.png'
}

function exibirResultado(resultado) {
    let mensagem = ''
    if (resultado === 'Jogador') {
        mensagem = 'Parabéns!!\n\n Você venceu!!'
        alert(mensagem)
    } else if (resultado === 'Maquina') {
        mensagem = 'Triste\n\n Você perdeu ;-;'
        alert(mensagem)
    } else {
        mensagem = 'Parabéns?\n\n Você empatou.'
        alert(mensagem)
    }
}

function atualizaImagem(sorteio) {
    let tagImg = document.getElementById('maquinaImg');

    switch (sorteio) {
        case 'pedra':
            tagImg.src = 'imgs/Pedra.png';
            break;
        case 'papel':
            tagImg.src = 'imgs/Papel.png';
            break;
        case 'tesoura':
            tagImg.src = 'imgs/Tesoura.png';
            break;
        default:
            tagImg.src = 'imgs/Aleatorio.png';
    }
}

// Fluxo Principal do Jogo

function jogadaDoJogador(opcaoEscolhida) {
    
    let sorteio = sorteioMaquina();
    atualizaImagem(sorteio);

    let resultado = decideVencedor(opcaoEscolhida, sorteio);

    exibirResultado(resultado);
}