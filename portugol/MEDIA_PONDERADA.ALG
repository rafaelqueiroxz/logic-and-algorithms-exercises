Algoritmo "media_ponderada"

// Leia um valor inteiro N, que representa o número de casos de teste que
// vem a seguir. Cada caso de teste consiste de 3 valores reais, para os
// quais você deverá calcular e mostrar a média ponderada, sendo que o primeiro
// valor tem peso 2, o segundo valor tem peso 3 e o terceiro valor tem peso 5.
// Vale lembrar que a média ponderada é a soma de todos os valores multiplicados
// pelo seu respectivo peso, dividida pela soma dos pesos.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

        N, i : inteiro
        x, y, z, mediaPond : real


Inicio

      N <- 0
      i <- 0
      x <- 0.0
      y <- 0.0
      z <- 0.0
      mediaPond <- 0.0

      escreva("Quantos casos voce vai digitar? ")
      leia(N)
      
      para i de 1 ate N faca
           escreval("Digite tres numeros: ")
           leia(x)
           leia(y)
           leia(z)
           x <- x * 2
           y <- y * 3
           z <- z * 5
           mediaPond <- (x + y + z) / 10
           escreval("Média = ", mediaPond:4:1)
      fimpara


Fimalgoritmo