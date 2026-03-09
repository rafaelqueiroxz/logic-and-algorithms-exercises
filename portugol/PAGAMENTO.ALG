Algoritmo "pagamento"

// Fazer um programa para ler o nome de um(a) funcionário(a), o valor
// que ele(a) recebe por hora, e a quantidade de horas trabalhadas por ele(a).
// Ao final, mostrar o valor do pagamento do funcionário com uma mensagem
// explicativa, conforme exemplo.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

   nome : caractere
   valorHora, totalPagamento : real
   horasTrabalhadas : inteiro


Inicio

      nome <- ""
      valorHora <- 0.0
      totalPagamento <- 0.0
      horasTrabalhadas <- 0

      escreva("Nome: ")
      leia(nome)
      escreva("Valor por hora: ")
      leia(valorHora)
      escreva("Horas trabalhadas: ")
      leia(horasTrabalhadas)
      
      totalPagamento <- horasTrabalhadas * valorHora
      
      escreva("O pagamento para ",nome," deve ser de R$ ",totalPagamento:4:2)

Fimalgoritmo