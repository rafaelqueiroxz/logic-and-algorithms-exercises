Algoritmo "problema_matriz"

// Fazer um programa para ler dois números inteiros positivos M e N
// (máximo = 5), depois ler uma matriz de M linhas e N colunas contendo
// números inteiros. Em seguida, mostrar na tela a matriz lida.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

           M, N, i, j : inteiro
           mat: vetor [0..4, 0..4] de inteiro


Inicio

           M <- 0
           N <- 0
           i <- 0
           j <- 0

           escreva("Quantas linhas vai ter a matriz? ")
           leia(M)
           escreva("Quantas colunas vai ter a matriz? ")
           leia(N)
           
           para i de 0 ate M-1 faca
                para j de 0 ate N-1 faca
                     escreva("Elemento [",i,",",j,"]: ")
                     leia(mat[i, j])
                fimpara
           fimpara
           
           escreval
           escreval("Matriz Digitada: ")
           
           para i de 0 ate M-1 faca
                para j de 0 ate N-1 faca
                     escreva(mat[i, j] ," ")
                fimpara
                escreval
           fimpara
           



Fimalgoritmo