Algoritmo "terreno"

// Fazer um programa para ler as medidas da largura e comprimento de um terreno
// retangular com uma casa decimal, bem como o valor do metro quadrado do terreno
// com duas casas decimais. Em seguida, o programa deve mostrar o valor da área
// do terreno, bem como o valor do preço do terreno, ambos com duas casas
// decimais, conforme exemplo.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

   largura, valorM2, comprimento, areaDoTerreno, valorDoTerreno : real


Inicio

      largura <- 0.0
      valorM2 <- 0.0
      comprimento <- 0.0
      areaDoTerreno <- 0.0
      valorDoTerreno <- 0.0

      escreval("Digite a largura do terreno: ")
      leia(largura)
      escreval("Digite o comprimento do terreno: ")
      leia(comprimento)
      escreval("Digite o preço do metro quadrado (M²): ")
      leia(valorM2)
      areaDoTerreno <- largura * comprimento
      valorDoTerreno <- areaDoTerreno * valorM2
      
      escreval("Área do Terreno: ",areaDoTerreno:4:2," M²")
      escreval("Valor do Terreno: R$ ",valorDoTerreno:4:2)
      
      

Fimalgoritmo