Algoritmo "comsumo"

// Fazer um programa para ler a distância total (em km) percorrida por um
// carro, bem como o total de combustível gasto por este carro ao percorrer
// tal distância. Seu programa deve mostrar o consumo médio do carro,
// com três casas decimais.

// Author: Rafael A. Queiroz
// Date: Dez/2025


Var

      distanciaPercorrida, combustivelGasto, mediaKMLitro : real


Inicio

      distanciaPercorrida <- 0.0
      combustivelGasto <- 0.0
      mediaKMLitro <- 0.0

      escreva("Distancia percorrida: ")
      leia(distanciaPercorrida)
      escreva("Combustível gasto: ")
      leia(combustivelGasto)
      
      mediaKMLitro <- distanciaPercorrida / combustivelGasto
      
      escreva("Consumo medio = ",mediaKMLitro:4:3)

Fimalgoritmo