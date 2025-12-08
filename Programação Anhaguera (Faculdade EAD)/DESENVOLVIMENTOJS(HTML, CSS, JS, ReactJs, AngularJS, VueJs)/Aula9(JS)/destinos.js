// ================================================
// Laço de repetição para gerar múltiplos mapas
// utilizando a biblioteca OpenLayers
// ================================================

// Matriz que contém destinos turísticos.
// Cada subarray possui:
// [0] -> nome do local
// [1] -> latitude
// [2] -> longitude
let turismo = [
    ["Santiago, Chile", -33.44758, -70.67172],
    ["Gramado, Brasil", -29.37463, -50.87402]
];

// Loop que percorre todos os destinos da matriz "turismo"
for (i = 0; i < turismo.length; i++) {

    // Cria um novo mapa para cada destino.
    // A cada repetição, o mapa é "inserido" dentro da div correspondente:
    // local-1, local-2, etc.
    var map = new ol.Map({

        // "target" indica o elemento HTML onde o mapa será renderizado
        // Aqui, é concatenado o número do índice + 1, pois os IDs no HTML
        // são local-1, local-2, e assim por diante.
        target: 'local-' + (i + 1),

        // "layers" define as camadas do mapa (imagens, tiles, etc.)
        // Neste caso, estamos usando o mapa padrão do OpenStreetMap (OSM)
        layers: [
            new ol.layer.Tile({
                source: new ol.source.OSM()
            })
        ],

        // "view" define o ponto central e o nível de zoom inicial do mapa
        view: new ol.View({
            // A função ol.proj.fromLonLat converte coordenadas do formato
            // longitude/latitude para o sistema de projeção usado pelo OpenLayers.
            center: ol.proj.fromLonLat([
                turismo[i][2], // longitude
                turismo[i][1]  // latitude
            ]),

            // Pergunta ao usuário qual o nível de zoom desejado
            // (entre 5 e 15, conforme a instrução)
            zoom: parseInt(prompt("Zoom desejado [entre 5 e 15]: ")),
        })
    });
}
