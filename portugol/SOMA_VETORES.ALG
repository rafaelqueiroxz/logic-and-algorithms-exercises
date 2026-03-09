Algoritmo "soma_vetores"

// Faça um programa para ler dois vetores A e B, contendo N elementos cada.
// Em seguida, gere um terceiro vetor C onde cada elemento de C é a soma dos
// elementos correspondentes de A e B. Imprima o vetor C gerado.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

      N, i : inteiro
      a: vetor [0..9] de inteiro
      b: vetor [0..9] de inteiro
      c: vetor [0..9] de inteiro
      

Inicio

      N <- 0
      i <- 0

      escreva("Quantos valores vai ter cada vetor? ")
      leia(N)
      
      escreval
      escreval("Digite os valores do vetor A: ")
      
      para i de 0 ate N-1 faca
           leia(a[i])
      fimpara
      
      escreval
      escreval("Digite os valores do vetor B: ")

      para i de 0 ate N-1 faca
           leia(b[i])
      fimpara
      
      escreval
      escreval("Vetor Resultante: ")
      para i de 0 ate N-1 faca
           c[i] <- a[i] + b[i]
           escreval(c[i])
      fimpara
      
      



Fimalgoritmo