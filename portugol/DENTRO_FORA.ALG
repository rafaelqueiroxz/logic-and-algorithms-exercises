Algoritmo "dentro_fora"

// Leia um valor inteiro N. Este valor será a quantidade de valores inteiros
// X que serão lidos em seguida. Mostre quantos destes valores X estão
// dentro do intervalo [10,20] e quantos estão fora do intervalo

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

       N, X, i, dentro, fora : inteiro
     


Inicio

      N <- 0
      X <- 0
      i <- 0

      dentro <- 0
      fora <- 0

      escreva("Quantos numeros voce vai digitar? ")
      leia(N)
      
      para i de 1 ate N faca
           escreva("Digite um número: ")
           leia(X)
           
           se (X >= 10) e (X <= 20) entao
              dentro <- dentro + 1
           senao
                fora <- fora + 1
           fimse
      fimpara
      
      escreval("Dentro = ", dentro)
      escreval("Fora = ", fora)



Fimalgoritmo