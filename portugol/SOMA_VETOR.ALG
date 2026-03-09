Algoritmo "soma_vetor"


// Faça um programa que leia N números reais e armazene-os em um vetor.
// Em seguida:
//
// - Imprimir todos os elementos do vetor
// - Mostrar na tela a soma e a média dos elementos do vetor

// Author: Rafael A. Queiroz
// Date: Dez/2025


Var

    v: vetor [0..9] de real
    N, i : inteiro
    soma, media : real


Inicio


      N <- 0
      i <- 0
      media <- 0.0

      soma <- 0

      escreva("Quantos numeros voce vai digitar? ")
      leia(N)

      i <- 0
      soma <- 0

      // para i de 0 ate N-1 faca
      //      escreva ("Digite um numero: ")
      //      leia (v[i])
      //      soma <- soma + v[i]
      // fimpara
      //
      // Tive um problema na execução da estrutura "para" neste projeto.
      // Por conta disso usarei a estrutura enquanto.

      enquanto i <= N-1 faca
               escreva ("Digite um numero: ")
               leia (v[i])
               soma <- soma + v[i]
               i <- i + 1
      fimenquanto


      media <- soma / N

      escreval
      escreva("Valores: ")

      // para i de 0 ate N-1 faca
      //      escreva(v[i] ," ")
      // fimpara
      
      i <- 0

      enquanto i <= N-1 faca
               escreva(v[i] ," ")
               i <- i + 1
      fimenquanto

      escreval
      escreval("Soma: ", soma)
      escreval("Média: ", media)




Fimalgoritmo