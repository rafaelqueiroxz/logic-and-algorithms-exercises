Algoritmo "aprovados"

// Fazer um programa para ler um conjunto de N nomes de alunos, bem como as
// notas que eles tiraram no 1º e 2º semestres. Cada uma dessas informações
// deve ser armazenada em um vetor. Depois, imprimir os nomes dos alunos
// aprovados, considerando aprovados aqueles cuja média das notas seja maior
// ou igual a 6.0 (seis).

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

    N, i : inteiro
    mediaNota: real
    nome: vetor [0..9] de caractere
    nota1Sem: vetor [0..9] de real
    nota2Sem: vetor [0..9] de real
    media: vetor [0..9] de real


Inicio

      N <- 0
      i <- 0
      mediaNota <- 0.0

      escreva("Quantos alunos serao digitados? ")
      leia(N)
      
      para i de 0 ate N-1 faca
           escreval
           escreval("Digite nome, primeira e segunda nota do ",i+1,"° Aluno: ")
           leia(nome[i])
           leia(nota1Sem[i])
           leia(nota2Sem[i])
           
           media[i] <- (nota1Sem[i] + nota2Sem[i]) / 2
      fimpara
      
      escreval
      escreval("Alunos Aprovados: ")
      
      para i de 0 ate N-1 faca
           se media[i] >= 6 entao
              escreval
              escreval(nome[i])
           fimse
      fimpara
           
           



Fimalgoritmo