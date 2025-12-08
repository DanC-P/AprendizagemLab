/*CÓDIGO PARA VERIFICAÇÃO DE MAIORIDADE*/
let idade = parseInt(prompt('Infome sua idade: ')); // var declarada, onde recebe um valor do prompt(mesmo que input), convertido para Integer (inteiro)
let body = document.body; // document.body, basicamente está indicando que essa variavel está recebendo o body do html
let msg = document.getElementById('mensagem'); // recebe o valor que vim da tag que contem o id 'mensagem'

if(idade <= 18){ // se idade menor ou igual 18
    body.style.background = 'Darkred'; // aqui está mudando a cor de fundo do corpo
    msg.style.fontSize = 'xx-large'; // mudando o tamanho da fonte da mensagem
    msg.style.color = 'Cornsilk'; // mudando a cor da fonte da mensagem
    msg.innerHTML = 'Você é menor de idade'; // insere a string dentro do HTML
} else{ // se não
    body.style.background = 'Aquamarina';
    msg.style.fontSize = 'xx-large';
    msg.style.color = 'CadeBlue';
    msg.innerHTML = 'Você é maior de idade';
}