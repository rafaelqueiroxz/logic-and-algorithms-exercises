Algoritmo "dados_pessoas"

// Tem-se um conjunto de dados contendo a altura e o gênero (M, F) de N
// pessoas. Fazer um programa que calcule e escreva a maior e a menor
// altura do grupo, a média de altura das mulheres, e o número de homens.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

          N, i, contMulheres, contHomens : inteiro
          maiorAltura, menorAltura, soma, media : real
          altura: vetor [0..9] de real
          genero: vetor [0..9] de caractere

Inicio

          N <- 0
          i <- 0
          contMulheres <- 0
          contHomens <- 0
          maiorAltura <- 0.0
          menorAltura <- 0.0
          soma <- 0.0
          media <- 0.0

          escreva("Quantas pessoas serao digitadas? ")
          leia(N)
          
          para i de 0 ate N-1 faca
               escreval
               escreva("Altura da ",i+1,"ª Pessoa: ")
               leia(altura[i])
               escreva("Genero da ",i+1,"ª Pessoa: ")
               leia(genero[i])
          fimpara
          
          maiorAltura <- altura[0]
          menorAltura <- altura[0]
          
          para i de 0 ate N-1 faca
               se altura[i] > maiorAltura entao
                  maiorAltura <- altura[i]
               fimse
               
               se altura[i] < menorAltura entao
                  menorAltura <- altura[i]
               fimse
          fimpara
          
          escreval
          escreval("Menor Altura: ", menorAltura:3:2)
          escreval("Maior Altura: ", maiorAltura:3:2)

          soma <- 0
          contMulheres <- 0
          
          para i de 0 ate N-1 faca
               se genero[i] = "F" entao
                  soma <- soma + altura[i]
                  contMulheres <- contMulheres + 1
               fimse
          fimpara
          
          se contMulheres = 0 entao
             escreval("Impossível calcular a altura média das mulheres!")
          senao
               media <- soma / contMulheres
               escreval("Média de Altura das Mulheres: ", media:3:2)
          fimse
          
          contHomens <- N - contMulheres
          
          escreval("Quantidade de Homens: ", contHomens)
          
          


Fimalgoritmo
