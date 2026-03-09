Algoritmo "soma_impares"

// Leia 2 valores inteiros X e Y (em qualquer ordem). A seguir, calcule e
// mostre a soma dos números impares entre eles.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

          X, Y, soma, i : inteiro


Inicio

         X <- 0
         Y <- 0
         i <- 0

         soma <- 0
         
         escreval("Digite dois números: ")
         leia(X)
         leia(Y)
         
         se X < Y entao
                para i de X+1 ate Y-1 faca
                     se (i%2 = 1) ou (i%2 = -1) entao
                        soma <- soma + i
                     fimse
                fimpara
         senao
              para i de Y+1 ate X-1 faca
                     se (i%2 = 1) ou (i%2 = -1) entao
                        soma <- soma + i
                     fimse
                fimpara
         fimse

         
         escreva("Soma dos ímpares = ", soma)
         
         


Fimalgoritmo