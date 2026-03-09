Algoritmo "matriz_geral"

// Ler uma matriz quadrada de ordem N (máximo = 10), contendo números reais.
// Em seguida, fazer as seguintes ações:
//
// a) calcular e imprimir a soma de todos os elementos positivos da matriz.
// b) fazer a leitura do índice de uma linha da matriz e, daí, imprimir todos
// os elementos desta linha.
// c) fazer a leitura do índice de uma coluna da matriz e, daí, imprimir todos
// os elementos desta coluna.
// d) imprimir os elementos da diagonal principal da matriz.
// e) alterar a matriz elevando ao quadrado todos os números negativos da mesma.
// Em seguida imprimir a matriz alterada.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

   N, i, j, escolhaLinha, escolhaColuna : inteiro
   somaPositivo : real
   mat: vetor [0..9, 0..9] de real


Inicio

      N <- 0
      i <- 0
      j <- 0
      escolhaLinha <- 0
      escolhaColuna <- 0
      somaPositivo <- 0.0

      escreva("Qual a ordem da matriz? ")
      leia(N)
      
      // -------------------------------------------------------
      
      para i de 0 ate N-1 faca
           para j de 0 ate N-1 faca
                escreva("Elemento [",i,",",j,"]: ")
                leia(mat[i,j])
           fimpara
      fimpara
      
      // -------------------------------------------------------
      
      somaPositivo <- 0
      para i de 0 ate N-1 faca
           para j de 0 ate N-1 faca
                se mat[i,j] > 0 entao
                   somaPositivo <- somaPositivo + mat[i,j]
                fimse
           fimpara
      fimpara
      
      escreval
      escreval("Soma dos Positivos: ", somaPositivo)
      
      // -------------------------------------------------------
      
      escreval
      escreva("Escolha uma linha da matriz: ")
      leia(escolhaLinha)
      escreva("Linha escolhida: ")
      
      para j de 0 ate N-1 faca
           escreva(mat[escolhaLinha,j], " ")
      fimpara
      escreval
      
      // ------------------------------------------------------
      
      escreval
      escreva("Escolha uma coluna da matriz: ")
      leia(escolhaColuna)
      escreva("Coluna escolhida: ")

      para i de 0 ate N-1 faca
           escreva(mat[i,escolhaColuna], " ")
      fimpara
      escreval
      
      // -----------------------------------------------------
      
      escreval
      escreva("Diagonal principal: ")
      para i de 0 ate N-1 faca
           escreva(mat[i,i], " ")
      fimpara
      escreval
      
      // -----------------------------------------------------
      
      para i de 0 ate N-1 faca
           para j de 0 ate N-1 faca
                se mat[i,j] < 0 entao
                   mat[i,j] <- Exp(mat[i,j], 2)
                fimse
           fimpara
      fimpara
      
      // -----------------------------------------------------
      
      escreval
      escreval("Matriz Alterada: ")
      para i de 0 ate N-1 faca
           para j de 0 ate N-1 faca
                escreva(mat[i,j], " ")
           fimpara
           escreval
      fimpara



Fimalgoritmo