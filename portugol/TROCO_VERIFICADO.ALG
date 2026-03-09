Algoritmo "troco_verificado"

// Fazer um programa para calcular o troco no processo de pagamento de um
// produto de uma mercearia. O programa deve ler o preço unitário do produto,
// a quantidade de unidades compradas deste produto, e o valor em dinheiro
// dado pelo cliente. Seu programa deve mostrar o valor do troco a ser devolvido
// ao cliente. Se o dinheiro dado pelo cliente não for suficiente,
// mostrar uma mensagem informando o valor restante conforme exemplo.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

      precoUnitario, dinheiroRecebido, troco : real
      quantidadeComprada : inteiro


Inicio

       precoUnitario <- 0.0
       dinheiroRecebido <- 0.0
       troco <- 0.0
       quantidadeComprada <- 0

       escreva("Digite o preço unitario do produto: R$ ")
       leia(precoUnitario)
       escreva("Digite a quantidade comprada: ")
       leia(quantidadeComprada)
       escreva("Dinheiro recebido: R$ ")
       leia(dinheiroRecebido)
       
       troco <- dinheiroRecebido - (precoUnitario * quantidadeComprada)
       
       se troco < 0 entao
          escreva("Dinheiro insuficiente. Faltam R$ ",Abs(troco):4:2)
       senao
            escreva("Troco: R$ ",troco:4:2)
       fimse


Fimalgoritmo