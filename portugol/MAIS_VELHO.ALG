Algoritmo "mais_velho"

// Fazer um programa para ler um conjunto de nomes de pessoas e suas
// respectivas idades. Os nomes devem ser armazenados em um vetor, e as
// idades em um outro vetor. Depois, mostrar na tela o nome da pessoa
// mais velha.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

      nome: vetor [0..9] de caractere
      idade: vetor [0..9] de inteiro
      N, i, posicaoMaisVelho, maiorIdade : inteiro


Inicio

     N <- 0
     i <- 0
     posicaoMaisVelho <- 0

     maiorIdade <- 0

     escreva("Quantas pessoas voce vai digitar? ")
     leia(N)
     
     para i de 0 ate N-1 faca
          escreval
          escreval("Dados da ",i+1,"ª pessoa: ")
          escreva("Nome: ")
          leia(nome[i])
          escreva("Idade: ")
          leia(idade[i])

          se idade[i] > maiorIdade entao
             posicaoMaisVelho <- i
             maiorIdade <- idade[i]
          fimse
     fimpara
     
     escreval
     escreval("Pessoa Mais Velha: ", nome[posicaoMaisVelho])
     
     
          



Fimalgoritmo