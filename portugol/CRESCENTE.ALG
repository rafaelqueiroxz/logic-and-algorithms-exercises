Algoritmo "crescente"

// Leia uma quantidade indeterminada de duplas de valores inteiros X e Y.
// Escreva para cada X e Y uma mensagem que indique se estes valores foram
// digitados em ordem crescente ou decrescente. O programa deve finalizar
// quando forem digitados dois valores iguais.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

          x, y : inteiro

Inicio

          x <- 0
          y <- 0

          escreval("Digite dois numeros: ")
          leia(x)
          leia(y)
          
          enquanto x <> y faca
                   se x > y entao
                      escreval("Decrescente")
                      escreval("")
                   senao
                        escreval("Crescente")
                        escreval("")
                   fimse
                   
                   escreval("Digite outros dois numeros: ")
                   leia(x)
                   leia(y)
          fimenquanto


Fimalgoritmo