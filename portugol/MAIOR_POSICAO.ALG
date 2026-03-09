Algoritmo "maior_posicao"

// Faça um programa que leia N números reais e armazene-os em um vetor.
// Em seguida, mostrar na tela o maior número do vetor (supor não haver
// empates). Mostrar também a posição do maior elemento, considerando a
// primeira posição como 0 (zero).

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

     N, i, posicao: inteiro
     maior: real
     x: vetor [0..9] de real


Inicio

    N <- 0
    i <- 0

    maior <- 0
    posicao <- 0

    escreva("Quanto numeros voce vai digitar? ")
    leia(N)
    
    para i de 0 ate N-1 faca
         escreva("Digite um numero: ")
         leia(x[i])
         
         se x[i] > maior entao
            maior <- x[i]
            posicao <- i
         fimse
    fimpara
    
    escreval
    escreval("Maior Número: ", maior)
    escreval("Posição do Maior Número: ", posicao)
         
         


Fimalgoritmo