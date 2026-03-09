Algoritmo "leitura_de_vetor"

// Fazer um programa para ler um número inteiro positivo N (máximo = 10),
// depois ler N números quaisquer e armazená-los em um vetor. Em seguida,
// mostrar na tela todos os elementos do vetor.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

         N, i : inteiro
         numero : real
         vet :  vetor [0..9] de real


Inicio

       N <- 0
       i <- 0
       numero <- 0.0

       escreva("Quantos números você vai digitar? ")
       leia(N)
       
       para i de 0 ate N-1 faca
            escreva("Digite um número: ")
            leia(vet[i])
       fimpara
       
       escreval
       escreval("Números Digitados: ")

       para i de 0 ate N-1 faca

            escreval(vet[i])

       fimpara
       

Fimalgoritmo