Algoritmo "aumento"

// Uma empresa vai conceder um aumento percentual de
// salário aos seus funcionários dependendo de quanto
// cada pessoa ganha, conforme tabela ao lado. Fazer um
// programa para ler o salário de uma pessoa, daí mostrar
// qual o novo salário desta pessoa depois do aumento,
// quanto foi o aumento e qual foi a porcentagem de aumento

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

     salarioAtual, salarioCorrigido, aumento : real


Inicio

    salarioAtual <- 0.0
    salarioCorrigido <- 0.0
    aumento <- 0.0

    escreva("Digite o salário atual: ")
    leia(salarioAtual)
    
    se salarioAtual <= 1000 entao
       aumento <- (salarioAtual / 100) * 20
       salarioCorrigido <- salarioAtual + aumento
       escreval("Novo salário: R$ ", salarioCorrigido:4:2)
       escreval("Aumento de R$ ", aumento:4:2)
       escreval("Porcentagem: 20%")
    senao
         se (salarioAtual > 1000) e (salarioAtual <= 3000) entao
            aumento <- (salarioAtual / 100) * 15
            salarioCorrigido <- salarioAtual + aumento
            escreval("Novo salário: R$ ", salarioCorrigido:4:2)
            escreval("Aumento de R$ ", aumento:4:2)
            escreval("Porcentagem: 15%")
         senao
              se (salarioAtual > 3000) e (salarioAtual <= 8000) entao
                 aumento <- (salarioAtual / 100) * 10
                 salarioCorrigido <- salarioAtual + aumento
                 escreval("Novo salário: R$ ", salarioCorrigido:4:2)
                 escreval("Aumento de R$ ", aumento:4:2)
                 escreval("Porcentagem: 10%")
              senao
                   aumento <- (salarioAtual / 100) * 5
                   salarioCorrigido <- salarioAtual + aumento
                   escreval("Novo salário: R$ ", salarioCorrigido:4:2)
                   escreval("Aumento de R$ ", aumento:4:2)
                   escreval("Porcentagem: 5%")
              fimse
         fimse
    fimse

       



Fimalgoritmo