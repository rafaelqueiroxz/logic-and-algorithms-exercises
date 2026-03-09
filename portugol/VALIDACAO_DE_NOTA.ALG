Algoritmo "validacao_de_nota"

// Faça um programa que leia as notas referentes às duas avaliações de um
// aluno. Calcule e imprima a média semestral. Faça com que o algoritmo
// só aceite notas válidas (uma nota válida deve pertencer ao
// intervalo [0,10]). Cada nota deve ser validada separadamente.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

             nota1, nota2, media : real


Inicio

             nota1 <- 0.0
             nota2 <- 0.0
             media <- 0.0

             escreva("Digite a primeira nota: ")
             leia(nota1)
             
             enquanto (nota1 < 0) ou (nota1 > 10) faca
                      escreva("Valor inválido! Tente novamente: ")
                      leia(nota1)
             fimenquanto
             
             
             escreva("Digite a segunda nota: ")
             leia(nota2)

             enquanto (nota2 < 0) ou (nota2 > 10) faca
                      escreva("Valor inválido! Tente novamente: ")
                      leia(nota2)
             fimenquanto
             
             
             escreval("Média = ", (nota1 + nota2) / 2)
             
             


Fimalgoritmo