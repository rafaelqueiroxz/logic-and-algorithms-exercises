Algoritmo "operadora"

// Uma operadora de telefonia cobra R$ 50.00 por um plano básico que dá direito
// a 100 minutos de telefone. Cada minuto que exceder a franquia de 100 minutos
// custa R$ 2.00. Fazer um programa para ler a quantidade de minutos que
// uma pessoa consumiu, daí mostrar o valor a ser pago.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

         minutosConsumidos : inteiro
         valorAPagar: real


Inicio

         minutosConsumidos <- 0

         valorAPagar <- 50.00

         escreva("Digite a quantidade de minutos: ")
         leia(minutosConsumidos)
         
         se minutosConsumidos > 100 entao
            valorAPagar <- valorAPagar + ((minutosConsumidos - 100) * 2)
         fimse
         
         escreval("Valor a pagar: R$ ", valorAPagar:4:2)


Fimalgoritmo