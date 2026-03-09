Algoritmo "idades"

// Fazer um programa para ler o nome e idade de duas pessoas. Ao final
// mostrar uma mensagem com os nomes e a idade média entre essas pessoas,
// com uma casa decimal, conforme exemplo.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

    nome1, nome2 : caractere
    idade1, idade2 : inteiro
    mediaIdades : real

Inicio

      nome1 <- ""
      nome2 <- ""
      idade1 <- 0
      idade2 <- 0
      mediaIdades <- 0.0

      escreval("Dados da primeira pessoa:")
      escreva("Nome: ")
      leia(nome1)
      escreva("Idade: ")
      leia(idade1)
      escreval("Dados da segunda pessoa:")
      escreva("Nome: ")
      leia(nome2)
      escreva("Idade: ")
      leia(idade2)
      
      mediaIdades <- (idade1 + idade2) / 2
      
      escreval("A idade média de ",nome1," e ",nome2," é de ",mediaIdades," anos")


Fimalgoritmo