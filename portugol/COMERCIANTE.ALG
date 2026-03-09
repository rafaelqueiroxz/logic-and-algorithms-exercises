Algoritmo "comerciante"

// Um comerciante deseja fazer o levantamento do lucro das mercadorias que
// ele comercializa. Para isto, mandou digitar um conjunto de N mercadorias,
// cada uma contendo nome, preço de compra e preço de venda das mesmas.
// Fazer um programa que leia tais dados e determine e escreva quantas
// mercadorias proporcionaram:
//
// Lucro < 10%
// 10% <= Lucro <= 20%
// Lucro > 20%
//
// Determine e escreva também o valor total de compra e de venda de todas as
// mercadorias, assim como o lucro total.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

       N, i : inteiro
       totalCompra, totalVenda, totalLucro, percentualLucro, lucro : real
       lucroMenor10, lucroEntre10E20, lucroMaior20 : real
       nome: vetor [0..9] de caractere
       precoCompra: vetor [0..9] de real
       precoVenda: vetor [0..9] de real

Inicio

       N <- 0
       i <- 0
       totalCompra <- 0.0
       totalVenda <- 0.0
       totalLucro <- 0.0
       percentualLucro <- 0.0
       lucro <- 0.0
       lucroMenor10 <- 0.0
       lucroEntre10E20 <- 0.0
       lucroMaior20 <- 0.0

       escreva("Serao digitados dados de quantos produtos? ")
       leia(N)
       
       para i de 0 ate N-1 faca
            escreval
            escreval("Produto ",i+1,": ")
            escreva("Nome: ")
            leia(nome[i])
            escreva("Preço Compra: ")
            leia(precoCompra[i])
            escreva("Preço Venda: ")
            leia(precoVenda[i])
       fimpara
       
       lucroMenor10 <- 0
       lucroEntre10E20 <- 0
       lucroMaior20 <- 0
       
       para i de 0 ate N-1 faca
            lucro <- precoVenda[i] - precoCompra[i]
            percentualLucro <- lucro * 100 / precoCompra[i]
            
            se percentualLucro < 10 entao
               lucroMenor10 <- lucroMenor10 + 1
            senao
                 se percentualLucro <= 20 entao
                    lucroEntre10E20 <- lucroEntre10E20 + 1
                 senao
                      lucroMaior20 <- lucroMaior20 + 1
                 fimse
            fimse
       fimpara
       
       totalCompra <- 0
       totalVenda <- 0
       
       para i de 0 ate N-1 faca
            totalCompra <- totalCompra + precoCompra[i]
            totalVenda <- totalVenda + precoVenda[i]
       fimpara

       totalLucro <- totalVenda - totalCompra
            
            
       escreval
       escreval("Relatório: ")
       escreval("Lucro abaixo de 10%: ", lucroMenor10)
       escreval("Lucro entre 10% e 20%: ", lucroEntre10E20)
       escreval("Lucro acima de 20%: ", lucroMaior20)
       escreval("Valor total de compra: R$ ", totalCompra:4:2)
       escreval("Valor total de venda: R$ ", totalVenda:4:2)
       escreval("Lucro Total: R$ ", totalLucro:4:2)
            
            
            


Fimalgoritmo