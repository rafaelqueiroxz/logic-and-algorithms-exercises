Algoritmo "negativos"

// Faça um programa que leia um número inteiro positivo N (máximo = 10) e
// depois N números inteiros e armazene-os em um vetor. Em seguida, mostrar
// na tela todos os números negativos lidos.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

      N, i : inteiro
      v: vetor [0..9] de inteiro
      

Inicio

      N <- 0
      i <- 0

      escreva("Quantos numeros voce vai digitar? ")
      leia(N)
      
      para i de 0 ate N-1 faca
           escreva("Digite um numero: ")
           leia(v[i])
      fimpara
      
      escreval
      escreval("Números negativos: ")
      
      para i de 0 ate N-1 faca
           se v[i] < 0 entao
              escreval(v[i])
           fimse
      fimpara




Fimalgoritmo