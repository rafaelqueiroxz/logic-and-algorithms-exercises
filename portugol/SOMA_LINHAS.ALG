Algoritmo "soma_linhas"

// Fazer um programa para ler dois números inteiros M e N (máximo = 10).
// Em seguida, ler uma matriz de M linhas e N colunas contendo números reais.
// Gerar um vetor de modo que cada elemento do vetor seja a soma dos elementos
// da linha correspondente da matriz. Mostrar o vetor gerado.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

            M, N, i, j : inteiro
            soma : real
            mat: vetor [0..9, 0..9] de real
            vet: vetor [0..9] de real


Inicio

            M <- 0
            N <- 0
            i <- 0
            j <- 0
            soma <- 0.0

            escreva("Qual a quantidade de linhas da matriz? ")
            leia(M)
            escreva("Qual a quantidade de colunas da matriz? ")
            leia(N)
           // ------------------------------------------------------
            para i de 0 ate M-1 faca
                 escreval
                 escreval("Digite os elementos da ",i+1,"ª linha: ")
                 para j de 0 ate N-1 faca
                      leia(mat[i,j])
                 fimpara
            fimpara
           // ------------------------------------------------------
            para i de 0 ate M-1 faca
                 soma <- 0
                 para j de 0 ate N-1 faca
                      soma <- soma + mat[i,j]
                 fimpara
                 vet[i] <- soma
            fimpara
            // -----------------------------------------------------
            escreval
            escreval("Vetor gerado")

            para i de 0 ate M-1 faca
                 escreval(vet[i])
            fimpara
            



Fimalgoritmo