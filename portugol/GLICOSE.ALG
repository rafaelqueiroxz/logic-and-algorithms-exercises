Algoritmo "glicose"

// Fazer um programa para ler a quantidade de glicose
// no sangue de uma pessoa e depois mostrar na tela a
// classificação desta glicose de acordo com a tabela de
// referência ao lado.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

       medidaDeGlicose : real


Inicio

      medidaDeGlicose <- 0.0

      escreva("Digite a medida da glicose: ")
      leia(medidaDeGlicose)
      
      se medidaDeGlicose <= 100 entao
         escreva("Classificação: Normal")
      senao
           se medidaDeGlicose <= 140 entao
              escreva("Classificação: Elevado")
           senao
                escreva("Classificação: Diabetes")
           fimse
      fimse


Fimalgoritmo