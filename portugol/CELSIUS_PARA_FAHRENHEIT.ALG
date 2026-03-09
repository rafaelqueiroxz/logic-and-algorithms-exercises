Algoritmo "celsius_para_fahrenheit"

// Fazer um programa para ler uma temperatura em Celsius e mostrar o
// equivalente em Fahrenheit. Perguntar se o usuário deseja repetir (s/n).
// Caso o usuário digite "s", repetir o programa.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

        tempC, tempF : real
        repete : caractere


Inicio
        tempC <- 0.0
        tempF <- 0.0
        repete <- ""

        repita
           escreva("Digite uma temperatura em Celsius: ")
           leia(tempC)
           tempF <- (9 * tempC)/5 + 32
           escreval("Equivalente em Fahrenheit: ",tempF)
           escreva("Deseja repetir (s/n)? ")
           leia(repete)
        ate repete = "n"
        


Fimalgoritmo