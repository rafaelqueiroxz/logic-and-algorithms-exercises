Algoritmo "par_impar"

// Leia um valor inteiro N. Este valor será a quantidade de números inteiros
// que serão lidos em seguida. Para cada valor lido, mostre uma mensagem
// dizendo se este valor lido é PAR ou IMPAR, e também se é POSITIVO ou NEGATIVO.
// No caso do valor ser igual a zero (0), seu programa deverá imprimir
// apenas NULO.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

          N, i, numero : inteiro


Inicio

          N <- 0
          i <- 0
          numero <- 0

          escreva("Quantos numeros voce vai digitar? ")
          leia(N)
          
          para i de 1 ate N faca
               escreva("Digite um numero: ")
               leia(numero)
               
               se numero = 0 entao
                  escreval("Nulo")
               senao
                  se numero%2 = 0 entao
                     escreva("Par ")
                  senao
                    escreva("Impar ")
                  fimse
               fimse

               se numero > 0 entao
                  escreval("Positivo")
               senao
                    se numero < 0 entao
                       escreval("Negativo")
                    fimse
               fimse

          fimpara



Fimalgoritmo