Algoritmo "media_pares"

// Fazer um programa para ler um vetor de N números inteiros. Em seguida,
// mostrar na tela a média aritmética somente dos números pares lidos,
// com uma casa decimal. Se nenhum número par for digitado, mostrar a
// mensagem "NENHUM NUMERO PAR"

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

     x: vetor [0..9] de inteiro
     N, i, totalPar, quantidadePar : inteiro
     mediaPar : real


Inicio

      N <- 0
      i <- 0
      mediaPar <- 0.0

      quantidadePar <- 0
      totalPar <- 0

      escreva("Quantos elementos vai ter o vetor? ")
      leia(N)
      
      para i de 0 ate N-1 faca
           escreva("Digite um numero: ")
           leia(x[i])
           
           se x[i]%2 = 0 entao
              totalPar <- totalPar + x[i]
              quantidadePar <- quantidadePar + 1
           fimse
      fimpara
      
      se quantidadePar = 0 entao
         escreval
         escreval("Nenhum Número Par!")
      senao
           mediaPar <- totalPar / quantidadePar
           escreval
           escreval("Média dos Pares: ", mediaPar:4:1)
      fimse



Fimalgoritmo