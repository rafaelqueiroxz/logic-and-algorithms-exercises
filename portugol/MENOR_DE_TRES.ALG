Algoritmo "menor_de_tres"

// Fazer um programa para ler três números inteiros. Em seguida, mostrar
// qual o menor dentre os três números lidos. Em caso de empate, mostrar
// apenas uma vez.

// Author: Rafael A. Queiroz
// Date: Dez/2025


Var

      a, b, c, menor : inteiro


Inicio

   a <- 0
   b <- 0
   c <- 0
   menor <- 0

   escreva("Primeiro Valor: ")
   leia(a)
   escreva("Segundo Valor: ")
   leia(b)
   escreva("Terceiro Valor: ")
   leia(c)

  se (a < b) e (a < c) entao
     menor <- a
  senao
       se b < c entao
              menor <- b
       senao
            menor <- c
       fimse
  fimse
  
  escreval("Menor: ", menor)

Fimalgoritmo