Algoritmo "numeros_pares"

// Faça um programa que leia N números inteiros e armazene-os em um vetor.
// Em seguida, mostre na tela todos os números pares, e também a quantidade
// de números pares.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

      N, i, quantidadePar : inteiro
      numeros: vetor [0..9] de inteiro


Inicio

      N <- 0
      i <- 0

      quantidadePar <- 0

      escreva("Quantos numeros voce vai digitar? ")
      leia(N)
      
      para i de 0 ate N-1 faca
           escreva("Digite um numero: ")
           leia(numeros[i])
           
           se numeros[i]%2 = 0 entao
              quantidadePar <- quantidadePar + 1
           fimse
      fimpara
      
      escreval
      escreval("Números Pares: ")
      
      para i de 0 ate N-1 faca
           se numeros[i]%2 = 0 entao
              escreva(numeros[i] ," ")
           fimse
      fimpara
      
      escreval
      escreval
      escreval("Quantidade de Pares: ", quantidadePar)
           




Fimalgoritmo