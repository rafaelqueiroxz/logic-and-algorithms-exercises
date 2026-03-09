Algoritmo "alturas"

// Fazer um programa para ler nome, idade e altura de N pessoas, conforme
// exemplo. Depois, mostrar na tela a altura média das pessoas, e mostrar
// também a porcentagem de pessoas com menos de 16 anos, bem como os nomes
// dessas pessoas caso houver.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

       N, i : inteiro
       alturaMedia, porcentagem : real
       
       nome: vetor [0..9] de caractere
       idade: vetor [0..9] de inteiro
       altura: vetor [0..9] de real

Inicio

      N <- 0
      i <- 0

      porcentagem <- 0
      alturaMedia <- 0

      escreva("Quantas pessoas serao digitadas? ")
      leia(N)
      
      para i de 0 ate N-1 faca
           escreval
           escreval("Dados da ",i+1,"ª pessoa: ")
           escreva("Nome: ")
           leia(nome[i])
           escreva("Idade: ")
           leia(idade[i])
           escreva("Altura: ")
           leia(altura[i])
      fimpara
      
      escreval
      
      para i de 0 ate N-1 faca
           alturaMedia <- alturaMedia + altura[i]
      fimpara
      alturaMedia <- alturaMedia / N
      
      escreval("Altura Média: ", alturaMedia:3:2)
      
      para i de 0 ate N-1 faca
           se idade[i] < 16 entao
              porcentagem <- porcentagem + 1
           fimse
      fimpara
      porcentagem <- (porcentagem/N) * 100
      
      escreval("Pessoas com menos de 16 anos: ",porcentagem:4:2,"%")
      
      para i de 0 ate N-1 faca
           se idade[i] < 16 entao
              escreval(nome[i])
           fimse
      fimpara
      
      



Fimalgoritmo