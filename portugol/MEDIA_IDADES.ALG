Algoritmo "media_idades"

// Faça um programa para ler um número indeterminado de dados, contendo cada
// um, a idade de um indivíduo. O último dado, que não entrará nos cálculos,
// contém um valor de idade negativa. Calcular e imprimir a idade média
// deste grupo de indivíduos. Se for entrado um valor negativo na primeira vez,
// mostrar a mensagem "IMPOSSIVEL CALCULAR".

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

           media, idade: real
           quantidade: inteiro

Inicio

           idade <- 0.0

           media <- 0
           quantidade <- 0

           escreval("Digite as idades: ")
           leia(idade)
           
           se idade >= 0 entao
              enquanto idade >= 0 faca
                       quantidade <- quantidade + 1
                       media <- media + idade
                       leia(idade)
              fimenquanto
              escreval("Média = ", media/quantidade:4:2)
           senao
                escreval("Impossivel calcular")
           fimse
           



Fimalgoritmo