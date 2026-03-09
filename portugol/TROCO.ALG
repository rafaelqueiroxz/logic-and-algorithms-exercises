Algoritmo "troco"

// Fazer um programa para calcular o troco no processo de pagamento de um
// produto de uma mercearia. O programa deve ler o preço unitário do produto,
// a quantidade de unidades compradas deste produto, e o valor em dinheiro
// dado pelo cliente (suponha que haja dinheiro suficiente). Seu programa deve
// mostrar o valor do troco a ser devolvido ao cliente.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

precoUnitario, valorRecebido, troco : real
quantidadeComprada : inteiro


Inicio

      precoUnitario <- 0.0
      valorRecebido <- 0.0
      troco <- 0.0
      quantidadeComprada <- 0

      escreva("Preço unitário do produto: R$ ")
      leia(precoUnitario)
      escreva("Quantidade comprada: ")
      leia(quantidadeComprada)
      escreva("Digite o valor recebido: ")
      leia(valorRecebido)
      
      troco <- valorRecebido - (precoUnitario * quantidadeComprada)
      
      escreva("TROCO = R$ ", troco:4:2)


Fimalgoritmo