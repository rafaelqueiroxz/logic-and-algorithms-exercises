Algoritmo "medidas"

// Fazer um programa para ler três medidas A, B e C. Em seguida, calcular e
// mostrar (imprimir os dados com quatro casas decimais):
// a) a área do quadrado que tem lado A
// b) a área do triângulo retângulo que base A e altura B
// c) a área do trapézio que tem bases A e B, e altura C

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

   A, B, C, quadrado, triangulo, trapezio : real


Inicio

      A <- 0.0
      B <- 0.0
      C <- 0.0
      quadrado <- 0.0
      triangulo <- 0.0
      trapezio <- 0.0

      escreva("Digite a medida A: ")
      leia(A)
      escreva("Digite a medida B: ")
      leia(B)
      escreva("Digite a medida C: ")
      leia(C)
      
      quadrado <- Exp(A,2.0)
      triangulo  <- (A * B) / 2.0
      trapezio <- ((A + B) * C) / 2.0

      escreval("AREA DO QUADRADO = ", quadrado:4:4)
      escreval("AREA DO TRIANGULO = ", triangulo:4:4)
      escreval("AREA DO TRAPEZIO = ", trapezio:4:4)

Fimalgoritmo