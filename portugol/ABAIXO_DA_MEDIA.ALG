Algoritmo "abaixo_da_media"

// Fazer um programa para ler um número inteiro N e depois um vetor de N
// números reais. Em seguida, mostrar na tela a média aritmética de todos
// elementos com três casas decimais. Depois mostrar todos os elementos do
// vetor que estejam abaixo da média, com uma casa decimal cada.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

     N, i : inteiro
     media : real
     x: vetor [0..9] de real


Inicio

      N <- 0
      i <- 0

      media <- 0

      escreva("Quantos elementos vai ter o vetor? ")
      leia(N)
      
      para i de 0 ate N-1 faca
           escreva("Digite um numero: ")
           leia(x[i])
           
           media <- media + x[i]
      fimpara
      
      media <- media / N
      
      escreval
      escreval("Média do vetor: ", media:4:3)
      escreval("Valores Abaixo da Média: ")
      
      para i de 0 ate N-1 faca
           se x[i] < media entao
              escreval(x[i]:3:1)
           fimse
      fimpara


Fimalgoritmo