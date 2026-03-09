Algoritmo "negativos_matriz"

// Ler dois números M e N (máximo = 10), e depois ler uma matriz MxN de
// números inteiros, conforme exemplo. Em seguida, mostrar na tela somente
// os números negativos da matriz.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

      M, N, i, j : inteiro
      mat: vetor [0..9, 0..9] de inteiro


Inicio

           M <- 0
           N <- 0
           i <- 0
           j <- 0

           escreva("Qual a quantidade de linhas da matriz? ")
           leia(M)
           escreva("Qual a quantidade de colunas da matriz? ")
           leia(N)
           
           para i de 0 ate M-1 faca
                para j de 0 ate N-1 faca
                     escreva("Elemento [",i,",",j,"]: ")
                     leia(mat[i,j])
                fimpara
           fimpara
           
           escreval
           escreval("Valores Negativos")
           
           para i de 0 ate M-1 faca
                para j de 0 ate N-1 faca
                     se mat[i,j] < 0 entao
                        escreval(mat[i,j])
                     fimse
                fimpara
           fimpara



Fimalgoritmo