Algoritmo "tempo_de_jogo"

// Leia a hora inicial e a hora final de um jogo. A seguir calcule a
// duração do jogo, sabendo que o mesmo pode começar em um dia e
// terminar em outro, tendo uma duração mínima de 1 hora e máxima
// de 24 horas

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

       horaInicial, horaFinal, tempoTotal : inteiro

Inicio

      horaInicial <- 0
      horaFinal <- 0
      tempoTotal <- 0

      escreva("Hora Inicial: ")
      leia(horaInicial)
      escreva("Hora final: ")
      leia(horaFinal)
      
      se horaInicial = horaFinal entao
         tempoTotal <- 24
         escreval("O jogo durou ", tempoTotal ," hora(s)")
      senao
           se horaInicial < horaFinal entao
              tempoTotal <- horaFinal - HoraInicial
              escreval("O jogo durou ", tempoTotal ," hora(s)")
           senao
                tempoTotal <- (24 - horaInicial) + horaFinal
                escreval("O jogo durou ", tempoTotal ," hora(s)")
           fimse
      fimse
         
         
         
         
Fimalgoritmo