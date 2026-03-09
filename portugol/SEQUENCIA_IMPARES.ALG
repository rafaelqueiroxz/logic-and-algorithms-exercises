Algoritmo "sequencia_impares"

// Leia um valor inteiro X. Em seguida mostre os ímpares de 1 até X,
// um valor por linha, inclusive o X, se for o caso.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

      X, i : inteiro


Inicio


     X <- 0
     i <- 0

     escreva("Digite o valor de X: ")
     leia(X)
     
     para i de 1 ate X faca
          se i % 2 <> 0 entao
             escreval(i)
          fimse
     fimpara


Fimalgoritmo