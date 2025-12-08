// Função principal, chamada ao carregar a página
function desenhar() {
  // Array com os dados de configuração de cada objeto (canvas)
  const canvases = [
    { id: 'objeto1', baseColor: '#E74C3C', hoverColor: '#C0392B', draw: drawSquare },   // Quadrado vermelho
    { id: 'objeto2', baseColor: '#3498DB', hoverColor: '#2C3E50', draw: drawTriangle }, // Triângulo azul
    { id: 'objeto3', baseColor: '#27AE60', hoverColor: '#145A32', draw: drawCircle }    // Círculo verde
  ];

  // Monta um "estado" para cada canvas
  const state = canvases.map(c => {
    const canvas = document.getElementById(c.id); // Pega o canvas pelo ID
    const ctx = canvas.getContext('2d'); // Pega o contexto 2D (a "tela de pintura")

    // Cria um objeto com todas as informações necessárias do canvas
    const s = {
      ...c,          // Copia as propriedades do objeto original (id, cor, função de desenho)
      canvas,        // Referência ao elemento <canvas>
      ctx,           // Contexto de desenho
      angle: 0,      // Ângulo inicial da rotação
      hovered: false // Define o hover como falso no início
    };

    // Adiciona evento para quando o mouse entra no canvas
    canvas.addEventListener('mouseenter', () => { s.hovered = true; });

    // Adiciona evento para quando o mouse sai do canvas
    canvas.addEventListener('mouseleave', () => { s.hovered = false; });

    return s; // Retorna o objeto completo (estado de um canvas)
  });

  // Função interna que roda continuamente e atualiza a animação
  function loop() {
    // Percorre cada canvas armazenado no array "state"
    state.forEach(s => {
      s.angle += 0.02; // Incrementa o ângulo para girar no sentido horário

      const ctx = s.ctx; // Pega o contexto do canvas atual
      const { width, height } = s.canvas; // Pega largura e altura do canvas

      ctx.clearRect(0, 0, width, height); // Limpa o canvas (evita rastros da rotação)
      ctx.save(); // Salva o estado atual do contexto

      ctx.translate(width / 2, height / 2); // Move a origem para o centro do canvas
      ctx.rotate(s.angle); // Aplica a rotação com base no ângulo atual

      // Define a cor dependendo do estado de hover
      const color = s.hovered ? s.hoverColor : s.baseColor;

      // Desenha a forma correspondente (quadrado, triângulo ou círculo)
      s.draw(ctx, color);

      ctx.restore(); // Restaura o contexto para o estado original
    });

    // Solicita ao navegador para rodar o próximo frame da animação
    requestAnimationFrame(loop);
  }

  // Inicia o loop de animação
  requestAnimationFrame(loop);
}

// Função para desenhar um quadrado centralizado
function drawSquare(ctx, color) {
  ctx.fillStyle = color; // Define a cor de preenchimento
  const size = 70; // Define o tamanho do quadrado
  ctx.fillRect(-size / 2, -size / 2, size, size); // Desenha o quadrado centralizado
}

// Função para desenhar um triângulo equilátero centralizado
function drawTriangle(ctx, color) {
  ctx.fillStyle = color; // Define a cor
  const r = 45; // Define o tamanho (raio do triângulo)
  ctx.beginPath(); // Inicia o caminho de desenho

  // Calcula os vértices do triângulo usando trigonometria
  for (let i = 0; i < 3; i++) {
    const a = (Math.PI * 2 * i) / 3 - Math.PI / 2; // Ângulo de cada vértice
    const x = Math.cos(a) * r; // Coordenada X do vértice
    const y = Math.sin(a) * r; // Coordenada Y do vértice
    i === 0 ? ctx.moveTo(x, y) : ctx.lineTo(x, y); // Move ou liga as linhas
  }

  ctx.closePath(); // Fecha a forma
  ctx.fill(); // Preenche o triângulo com a cor
}

// Função para desenhar um círculo centralizado
function drawCircle(ctx, color) {
  ctx.fillStyle = color; // Define a cor
  ctx.beginPath(); // Inicia o caminho de desenho
  ctx.arc(0, 0, 40, 0, Math.PI * 2); // Cria o círculo completo (360°)
  ctx.fill(); // Preenche o círculo
}
