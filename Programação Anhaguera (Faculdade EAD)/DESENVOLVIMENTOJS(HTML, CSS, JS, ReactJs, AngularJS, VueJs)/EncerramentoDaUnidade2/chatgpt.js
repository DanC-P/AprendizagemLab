const CHATGPT_KEY = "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"; // coloque sua chave aqui

    async function consultaChat() {
      const question = document.getElementById('question').value;
      document.getElementById('pergunta').innerText = question;
      document.getElementById('resposta').innerText = "Aguarde...";

      try {
        const response = await fetch("https://api.openai.com/v1/chat/completions", {
          method: "POST",
          headers: {
            "Content-Type": "application/json",
            "Authorization": `Bearer ${CHATGPT_KEY}`,
          },
          body: JSON.stringify({
            model: "gpt-3.5-turbo",
            messages: [
              { role: "system", content: "Você é um assistente útil e educado." },
              { role: "user", content: question }
            ],
            temperature: 0.7
          }),
        });

        const data = await response.json();

        if (data.error) {
          document.getElementById('resposta').innerText = "Erro: " + data.error.message;
          return;
        }

        document.getElementById('resposta').innerText = data.choices[0].message.content.trim();

      } catch (error) {
        document.getElementById('resposta').innerText = "Erro de conexão: reformule a pergunta.";
      }
    }