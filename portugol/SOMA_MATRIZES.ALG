Algoritmo "soma_matrizes"

// Fazer um programa para ler duas matrizes de números inteiros A e B,
// contendo de M linhas e N colunas cada (M e N máximo = 10). Depois, gerar
// uma terceira matriz C onde cada elemento desta é a soma dos elementos
// correspondentes das matrizes originais. Imprimir na tela a matriz gerada

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

   M, N, i, j : inteiro
   A: vetor [0..9, 0..9] de inteiro
   B: vetor [0..9, 0..9] de inteiro
   C: vetor [0..9, 0..9] de inteiro

Inicio

      M <- 0
      N <- 0
      i <- 0
      j <- 0

      escreva("Quantas linhas vai ter cada matriz? ")
      leia(M)
      escreva("Quantas colunas vai ter cada matriz? ")
      leia(N)
      
      escreval
      escreval("Digite os valores da Matriz A: ")
      para i de 0 ate M-1 faca
           para j de 0 ate N-1 faca
                escreva("Elemento [",i,",",j,"]: ")
                leia(A[i,j])
           fimpara
      fimpara
      
      escreval
      escreval("Digite os valores da Matriz B: ")
      para i de 0 ate M-1 faca
           para j de 0 ate N-1 faca
                escreva("Elemento [",i,",",j,"]: ")
                leia(B[i,j])
           fimpara
      fimpara
      
      para i de 0 ate M-1 faca
           para j de 0 ate N-1 faca
                C[i,j] <- A[i,j] + B[i,j]
           fimpara
      fimpara
      
      escreval
      escreval("Matriz Soma: ")
      
      para i de 0 ate M-1 faca
           para j de 0 ate N-1 faca
                escreva(C[i,j], " ")
           fimpara
           escreval
      fimpara



Fimalgoritmo