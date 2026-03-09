Algoritmo "notas"

// Fazer um programa para ler as duas notas que um aluno obteve no primeiro e
// segundo semestres de uma disciplina anual. Em seguida, mostrar a nota final
// que o aluno obteve (com uma casa decimal) no ano juntamente com um
// texto explicativo. Caso a nota final do aluno seja inferior a 60.00,
// mostrar a mensagem "REPROVADO", conforme exemplos.

// Author: Rafael A. Queiroz
// Date: Dez/2025

Var
         notaPrimeiroSemestre, notaSegundoSemestre, notaFinal : real


Inicio

        notaPrimeiroSemestre <- 0.0
        notaSegundoSemestre <- 0.0
        notaFinal <- 0.0

        escreva("Digite a primeira nota: ")
        leia(notaPrimeiroSemestre)
        escreva("Digite a segunda nota: ")
        leia(notaSegundoSemestre)
        
        notaFinal <- notaPrimeiroSemestre + notaSegundoSemestre
        
        se notaFinal > 60.00 entao
           escreva("Nota final: ",notaFinal:4:1)
        senao
            escreval("Nota final: ",notaFinal:4:1)
            escreval("Reprovado!")
        fimse

Fimalgoritmo