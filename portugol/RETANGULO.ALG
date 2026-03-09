Algoritmo "retangulo"

// Fazer um programa para ler as medidas da base e altura de um retângulo.
// Em seguida, mostrar o valor da área, perímetro e diagonal deste retângulo,
// com quatro casas decimais, conforme exemplos.

// Author: Rafael A. Queiroz
// Date: Dez/2025
Var

   largura, comprimento, diagonal, area, perimetro : real


Inicio

      largura <- 0.0
      comprimento <- 0.0
      diagonal <- 0.0
      area <- 0.0
      perimetro <- 0.0

      escreval("Digite a largura do retângulo: ")
      leia(largura)
      escreval("Digite o comprimento do retângulo: ")
      leia(comprimento)

      area <- largura * comprimento
      perimetro <- (2 * largura) + (2 * comprimento)
      diagonal <- RaizQ((Exp(largura,2.0)) + (Exp(comprimento,2.0)))

      escreval("Área: ",area:4:4)
      escreval("Perímetro: ",perimetro:4:4)
      escreval("Diagonal: ",diagonal:4:4)



Fimalgoritmo