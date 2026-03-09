Algoritmo "temperatura"

// Deseja-se converter uma medida de temperatura da escala Celsius para
// Fahrenheit ou vice-versa. Para isso, você deve construir um programa
// que leia a letra "C" ou "F" indicando em qual escala vai ser informada
// uma temperatura. Em seguida o programa deve mostrar a temperatura na
// outra escala com duas casas decimais.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var

     escalaDeTemperatura : caractere
     temperaturaConvertida, temperaturaInformada: real

Inicio

       escalaDeTemperatura <- ""
       temperaturaConvertida <- 0.0
       temperaturaInformada <- 0.0

       escreval("Voce vai digitar a temperatura em qual escala (C/F)?")
       leia(escalaDeTemperatura)
       
       se (escalaDeTemperatura = "C") entao
          escreva("Digite a temperatura em Celsius: ")
          leia(temperaturaInformada)
          temperaturaConvertida <- (temperaturaInformada * 9/5) + 32
          escreval("Temperatura equivalente em Fahrenheit: ",temperaturaConvertida:4:2," °F")
       fimse
       
       se (escalaDeTemperatura = "F") entao
          escreva("Digite a temperatura em Fahrenheit: ")
          leia(temperaturaInformada)
          temperaturaConvertida <- (temperaturaInformada - 32) * 5/9
          escreval("Temperatura equivalente em Celsius: ",temperaturaConvertida:4:2," °C")
       fimse


Fimalgoritmo