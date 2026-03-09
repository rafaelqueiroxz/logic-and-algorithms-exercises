Algoritmo "lanchonete"

// Uma lanchonete possui vários produtos. Cada produto possui um código
// e um preço. Você deve fazer um programa para ler o código e a
// quantidade comprada de um produto (suponha um código válido), e daí
// informar qual o valor a ser pago, com duas casas decimais, conforme
// tabela de produtos ao lado.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

    totalAPagar, valorProduto: real
    codigoDoProduto, quantidadeComprada: inteiro


Inicio

    totalAPagar <- 0.0
    valorProduto <- 0.0
    codigoDoProduto <- 0
    quantidadeComprada <- 0

    escreva("Digite o código do produto: ")
    leia(codigoDoProduto)
    escreva("Digite a quantidade comprada: ")
    leia(quantidadeComprada)

    se codigoDoProduto = 1 entao
       valorProduto <- 5.00
       totalAPagar <- quantidadeComprada * valorProduto
       escreval("Total a pagar: R$ ", totalAPagar:4:2)
    senao
         se codigoDoProduto = 2 entao
            valorProduto <- 3.50
            totalAPagar <- quantidadeComprada * valorProduto
            escreval("Total a pagar: R$ ", totalAPagar:4:2)
         senao
              se codigoDoProduto = 3 entao
                 valorProduto <- 4.80
                 totalAPagar <- quantidadeComprada * valorProduto
                 escreval("Total a pagar: R$ ", totalAPagar:4:2)
              senao
                   se codigoDoProduto = 4 entao
                      valorProduto <- 8.90
                      totalAPagar <- quantidadeComprada * valorProduto
                      escreval("Total a pagar: R$ ", totalAPagar:4:2)
                   senao
                        valorProduto <- 7.32
                        totalAPagar <- quantidadeComprada * valorProduto
                        escreval("Total a pagar: R$ ", totalAPagar:4:2)
                   fimse
              fimse
         fimse
    fimse


Fimalgoritmo