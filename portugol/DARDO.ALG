Algoritmo "dardo"

// No arremesso de dardo, o atleta tem três chances para lançar o dardo à
// maior distância que conseguir. Você deve criar um programa para, dadas
// as medidas das três tentativas de lançamento, informar qual foi a maior.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

       distancia1, distancia2, distancia3, maiorDistancia : real


Inicio

        distancia1 <- 0.0
        distancia2 <- 0.0
        distancia3 <- 0.0
        maiorDistancia <- 0.0

        escreval("Digite as três distâncias: ")
        leia(distancia1)
        leia(distancia2)
        leia(distancia3)
        
        maiorDistancia <- distancia1
        
        se maiorDistancia < distancia2 entao
           maiorDistancia <- distancia2
           escreva("Maior Distância: ", maiorDistancia:4:2," Metros")
        senao
             se maiorDistancia < distancia3 entao
                maiorDistancia <- distancia3
                escreva("Maior Distância: ", maiorDistancia:4:2," Metros")
             senao
                  escreva("Maior Distância: ", maiorDistancia:4:2," Metros")
             fimse
        fimse





Fimalgoritmo