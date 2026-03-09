Algoritmo "duracao"

// Fazer um programa para ler uma duração de tempo em segundos, daí imprimir
// na tela esta duração no formato horas:minutos:segundos.

// Author: Rafael A. Queiroz
// Date: Dez/2025


Var

   hora, minuto, segundo, duracaoSegundos : inteiro

Inicio

      hora <- 0
      minuto <- 0
      segundo <- 0
      duracaoSegundos <- 0

      escreva("Digite a duracao em segundos: ")
      leia(duracaoSegundos)

      segundo <- duracaoSegundos % 60
      hora <- Abs(duracaoSegundos \ 3600)
      minuto <-  (duracaoSegundos - ((hora * 3600) + (duracaoSegundos % 60))) \ 60

      
      escreva(hora,":",minuto,":",segundo)


Fimalgoritmo