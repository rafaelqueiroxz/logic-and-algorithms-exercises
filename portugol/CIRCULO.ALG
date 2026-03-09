Algoritmo "circulo"

// Fazer um programa para ler o valor "r" do raio de um círculo, e depois
// mostrar o valor da área do círculo com três casas decimais. A fórmula da
// área do círculo é a seguinte: A = pi . r²
// Você pode usar o valor de Pi fornecido pela biblioteca da sua linguagem
// de programação, ou então, se preferir, use diretamente o valor 3.14159.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

   valorRaio : real
   P : real

Inicio

      valorRaio <- 0.0
      P <- 0.0

      escreva("Digite o valor do raio do círculo: ")
      leia(valorRaio)
      P <- Pi
      escreva("Area = ",P * (Exp(valorRaio,2.0)):4:3)
      


Fimalgoritmo