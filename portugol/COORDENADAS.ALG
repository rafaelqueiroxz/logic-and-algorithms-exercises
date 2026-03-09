Algoritmo "coordenadas"

// Leia os valores das coordenadas X e Y de um ponto no plano
// cartesiano. A seguir, determine qual o quadrante ao qual pertence o
// ponto (Q1, Q2, Q3 ou Q4). Se o ponto estiver na origem, escreva a
// mensagem “Origem”. Se o ponto estiver sobre um dos eixos escreva
// “Eixo X” ou “Eixo Y”, conforme for a situação.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

         eixoX, eixoY : real


Inicio

         eixoX <- 0.0
         eixoY <- 0.0

         escreva("Valor de X: ")
         leia(eixoX)
         escreva("Valor de Y: ")
         leia(eixoY)
         
         se (eixoX > 0) e (eixoY < 0) entao
            escreval("Q4")
         senao
              se (eixoX < 0) e (eixoY > 0) entao
                 escreval("Q2")
              senao
                   se (eixoX > 0) e (eixoY > 0) entao
                      escreval("Q1")
                   senao
                        se (eixoX < 0) e (eixoY < 0) entao
                           escreval("Q3")
                        senao
                             se (eixoX = 0) e (eixoY = 0) entao
                                escreval("Origem")
                             senao
                                  se (eixoX = 0) e (eixoY <> 0) entao
                                     escreval("Eixo X")
                                  senao
                                       se (eixoX <> 0) e (eixoY = 0) entao
                                          escreval("Eixo Y")
                                       fimse
                                  fimse
                             fimse
                        fimse
                   fimse
              fimse
         fimse


Fimalgoritmo