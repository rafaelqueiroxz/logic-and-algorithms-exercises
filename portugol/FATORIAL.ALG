Algoritmo "fatorial"

// Fazer um programa para ler um número natural N (valor máximo: 15), e depois
// calcular e mostrar o fatorial de N.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

            N, i: inteiro
            fatorial : real


Inicio

      N <- 0
      i <- 0
      fatorial <- 0.0

      escreva("Digite o valor que deseja descobrir o fatorial: ")
      leia(N)
      
      fatorial <- 1
      
      para i de 1 ate N faca
           fatorial <- fatorial * i
      fimpara

      
      escreval("Fatorial = ", fatorial:4:2)



Fimalgoritmo