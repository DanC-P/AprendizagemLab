<script>
  export default {
    name: "App",

    methods: {
      check() {
        // Seleciona todos os inputs dentro de um bloco
        const fields = [...document.querySelectorAll(".blocoInput input")];

        let hasError = false;

        fields.forEach((field) => {
          if (field.value.trim() === "") {
            hasError = true;
            document.querySelector("form").classList.add("validateErro");
          }
        });

        const form = document.querySelector("form");

        if (hasError) {
          form.addEventListener("animationend", (event) => {
            if (event.animationName === "preenche") {
              form.classList.remove("validateErro");
            }
          });
        } else {
          alert("Tudo certo!");
        }
      },
    },
  };

</script>

<template>
  <div class="container">
    <form @submit.prevent="check()">
      <h2>Cadastre-se</h2>
      <br>
      <div class="blocoInput">
        <label for="">Nome</label>
        <input type="text" name="nome" id="nome" class="form-input"> <br>
      </div>
      <div class="blocoInput">
        <label for="">Fone</label>
        <input type="tel" name="fone" id="fone" class="form-input"> <br>
      </div>
      <div class="blocoInput">
        <label for="email">Email</label>
        <input type="email" name="email" id="email" class="form-input"> <br>
      </div>
      <div class="blocoInput">
        <label for="cpf">CPF</label>
        <input type="text" name="cpf" id="cpf" class="form-input"> <br>
      </div>
      <button type="submit" class="btn">Login</button>
    </form>
  </div>
</template>

<style scoped>
*{
    margin: 0;
    padding: 0;
    box-sizing: border-box;
    font-family: Helvetica;
    color: #323232;
    border: none;
}

a {
    font-size: .8rem;
}

a:hover{
    color: blue;
}

/*Container login*/
#login-container{
    background-color: #fff;
    width: 400px;
    margin-left: auto;
    margin-right: auto;
    padding: 20px 30px;
    margin-top: 10vh;
    text-align: center;
}

/* Formulario */
form{
    margin-top: 30px;
    margin-bottom: 40px;
}

label, input{
    display: block;
    width: 100%;
    text-align: left;
}

label{
    font-weight: bold;
    font-size: .8rem;
}

input{
    border-bottom: 2px solid #323232;
    padding: 10px;
    font-size: 1rem;
    margin-bottom: 20px;
}

#forgot-pass{
    text-align: right;
    display: block;
}

button{
    text-align: center;
    text-transform: uppercase;
    font-weight: bold;
    border: none;
    height: 40px;
    width: 90px;
    border-radius: 10px;
    margin-top: 30px;
    color: #fff;
    background-color: blue;
    cursor: pointer;
}
</style>
