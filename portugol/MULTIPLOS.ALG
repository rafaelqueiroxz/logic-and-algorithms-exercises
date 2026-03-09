Algoritmo "multiplos"

// Fazer um programa para ler dois números inteiros, e dizer se um número
// é múltiplo do outro. Os números podem ser digitados em qualquer ordem.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

      valor1, valor2 : inteiro

Inicio

      valor1 <- 0
      valor2 <- 0

      escreval("Digite dois números inteiros")
      leia(valor1)
      leia(valor2)
      
      se (valor1%valor2 = 0) ou (valor2%valor1 = 0) entao
         escreva("São múltiplos!")
      senao
           escreva("Não são múltiplos!")
      fimse

Fimalgoritmo