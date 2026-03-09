Algoritmo "quadrante"

// Escreva um programa para ler as coordenadas (X,Y) de uma quantidade
// indeterminada de pontos no sistema cartesiano. Para cada ponto escrever
// o quadrante a que ele pertence (Q1, Q2, Q3 ou Q4). O algoritmo será
// encerrado quando pelo menos uma de duas coordenadas for NULA
// (nesta situação sem escrever mensagem alguma).

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

          x, y : real


Inicio

          x <- 0.0
          y <- 0.0

          escreval("Digite os valores das coordenadas X e Y: ")
          leia(x)
          leia(y)
          
          enquanto (x <> 0) e (y <> 0) faca
                   se (x > 0) e (y > 0) entao
                      escreval("Quadrante 1 - Q1")
                      escreval("")
                   senao
                        se (x < 0) e (y > 0) entao
                           escreval("Quadrante 2 - Q2")
                           escreval("")
                        senao
                             se (x < 0) e  (y < 0) entao
                                escreval("Quadrante 3 - Q3")
                                escreval("")
                             senao
                                  escreval("Quadrante 4 - Q4")
                                  escreval("")
                             fimse
                        fimse
                   fimse
                   
                   escreval("Digite os valores das coordenadas X e Y: ")
                   leia(x)
                   leia(y)
                   
          fimenquanto


Fimalgoritmo