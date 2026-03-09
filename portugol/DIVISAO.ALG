Algoritmo "divisao"

// Escreva um algoritmo que leia dois números e imprima o resultado da divisão
// do primeiro pelo segundo. Caso não for possível, mostre a mensagem
// “DIVISAO IMPOSSIVEL”.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

            numerador, denominador, N, resultado : real
            i : inteiro

Inicio

            numerador <- 0.0
            denominador <- 0.0
            N <- 0.0
            resultado <- 0.0
            i <- 0

            escreva("Quantos casos voce vai digitar? ")
            leia(N)
            
            i <- 1
            
            // utilizei o enquanto como alternativa para a estrutura
            // de repetição "para" visto que neste momento a mesma não
            // funcionava na minha IDE. O código muda um pouco mas o
            // resultado esperado foi atingido
            
            enquanto i <= N faca
                 escreva("Entre com o numerador: ")
                 leia(numerador)
                 escreva("Entre com o denominador: ")
                 leia(denominador)

                 se denominador = 0 entao
                    escreval("Divisão Impossível")
                 senao
                      resultado <- numerador / denominador
                      escreval("Resulado = ", resultado)
                 fimse
                 i <- i + 1
            fimenquanto




Fimalgoritmo