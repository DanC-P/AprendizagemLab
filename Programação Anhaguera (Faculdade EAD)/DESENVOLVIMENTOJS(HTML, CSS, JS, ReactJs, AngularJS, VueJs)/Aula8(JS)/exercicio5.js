// ================================================
// Função responsável por criar uma requisição HTTP
// utilizando o objeto XMLHttpRequest
// ================================================
function Conexao() {

    // Cria um novo objeto XMLHttpRequest
    // Esse objeto permite fazer requisições HTTP (como GET, POST, etc.)
    // diretamente do navegador, sem precisar recarregar a página.
    const xhr = new XMLHttpRequest();


    // ================================================
    // Configuração da requisição
    // ================================================

    // Define o método (GET), a URL e se a requisição será assíncrona (true)
    // - "GET": indica que vamos apenas solicitar dados, e não enviar
    // - "https://jsonplaceholder.typicode.com/posts/1": é o endereço do recurso que será acessado
    // - "true": significa que o navegador não vai travar enquanto espera a resposta
    xhr.open("GET", "https://jsonplaceholder.typicode.com/posts/1", true);


    // ================================================
    // Definição do comportamento ao receber a resposta
    // ================================================

    // A propriedade "onload" é uma função que será executada
    // automaticamente quando a resposta do servidor chegar.
    xhr.onload = function () {

        // Verifica se o código de status HTTP é 200,
        // que significa "OK" (requisição bem-sucedida)
        if (xhr.status === 200) {

            // Converte o texto da resposta (JSON) em um objeto JavaScript
            const response = JSON.parse(xhr.responseText);

            // Mostra no console o título do post retornado pela API
            console.log("Título do post:", response.title);

        } else {
            // Caso o status não seja 200, exibe uma mensagem de erro genérica
            console.log("Ocorreu um erro durante a solicitação.");
        }
    };


    // ================================================
    // Envio da requisição
    // ================================================

    // Envia a requisição configurada acima ao servidor
    // (como o método é GET, não há necessidade de enviar corpo de dados)
    xhr.send();
}
