Algoritmo "experiencias"

// Maria acabou de iniciar seu curso de graduação na faculdade de medicina e
// precisa de sua ajuda para organizar os experimentos de um laboratório o
// qual ela é responsável. Ela quer saber no final do ano, quantas cobaias
// foram utilizadas no laboratório e o percentual de cada tipo de cobaia
// utilizada. Este laboratório em especial utiliza três tipos de cobaias:
// sapos, ratos e coelhos. Para obter estas informações, ela sabe exatamente
// o número de experimentos que foram realizados, o tipo de cobaia utilizada
// e a quantidade de cobaias utilizadas em cada experimento. Faça um programa
// que leia um valor inteiro N que indica os vários casos de teste que vem
// a seguir. Cada caso de teste contém um inteiro que representa a quantidade
// de cobaias utilizadas e uma letra ('C', 'R' ou 'S'), indicando o tipo de
// cobaia (R:Rato S:Sapo C:Coelho). Apresente o total de cobaias utilizadas,
// o total de cada tipo de cobaia utilizada e o percentual de cada uma em
// relação ao total de cobaias utilizadas, sendo que o percentual deve ser
// apresentado com dois dígitos após o ponto.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

        N, i, rato, sapo, coelho, total, quantidade : inteiro
        porcentRato, porcentSapo, porcentCoelho : real
        tipoDeCobaia : caractere


Inicio

      N <- 0
      i <- 0
      rato <- 0
      sapo <- 0
      coelho <- 0
      total <- 0
      quantidade <- 0
      porcentRato <- 0.0
      porcentSapo <- 0.0
      porcentCoelho <- 0.0
      tipoDeCobaia <- ""

      escreva("Quantos casos de teste serao digitados? ")
      leia(N)
      
      total <- 0
      coelho <- 0
      rato <- 0
      sapo <- 0

      para i de 1 ate N faca
           escreva("Quantidade de cobaias: ")
           leia(quantidade)
           escreva("Tipo de cobaia: ")
           leia(tipoDeCobaia)
           
           se tipoDeCobaia = "C" entao
              coelho <- coelho + quantidade
           senao
                se tipoDeCobaia = "R" entao
                   rato <- rato + quantidade
                senao
                     sapo <- sapo + quantidade
                fimse
           fimse

           total <- total + quantidade
      fimpara
      
      porcentRato <- (rato/total) * 100
      porcentSapo <- (sapo/total) * 100
      porcentCoelho <- (coelho/total) * 100
      
      escreval("")
      escreval("Relatório Final: ")
      escreval("Total: ",total," cobaias")
      escreval("Total de coelhos: ",coelho)
      escreval("Total de ratos: ",rato)
      escreval("Total de sapos: ",sapo)
      escreval("Percentual de coelhos: ", porcentCoelho:4:2,"%")
      escreval("Percentual de ratos: ", porcentRato:4:2,"%")
      escreval("Percentual de sapos: ", porcentSapo:4:2,"%")

           



Fimalgoritmo