Algoritmo "diagonal_negativos"

// Fazer um programa para ler um número inteiro N (máximo = 10) e uma matriz
// quadrada de ordem N contendo números inteiros. Em seguida, mostrar a
// diagonal principal e a quantidade de valores negativos da matriz.

// Author: Rafael A. Queiroz
// Date: Dez/2025


Var

            N, i, j, contNegativo : inteiro
            mat: vetor [0..9, 0..9] de inteiro


Inicio

            N <- 0
            i <- 0
            j <- 0
            contNegativo <- 0

            escreva("Qual a ordem da matriz? ")
            leia(N)
            
            para i de 0 ate N-1 faca
                 para j de 0 ate N-1 faca
                      escreva("Elemento [",i,",",j,"]: ")
                      leia(mat[i,j])
                 fimpara
            fimpara

            escreval
            escreval("Diagonal principal: ")
            
            para i de 0 ate N-1 faca
                 escreva(mat[i,i], " ")
            fimpara
            
            contNegativo <- 0
            para i de 0 ate N-1 faca
                 para j de 0 ate N-1 faca
                      se mat[i,j] < 0 entao
                         contNegativo <- contNegativo + 1
                      fimse
                 fimpara
            fimpara
            
            escreval
            escreval("Quantidade de negativos: ", contNegativo)


Fimalgoritmo