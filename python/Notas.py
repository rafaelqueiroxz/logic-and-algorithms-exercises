"""
    Fazer um programa para ler as duas notas que um aluno obteve no primeiro
    e segundo semestres de uma disciplina anual. Em seguida, mostrar a nota
    final que o aluno obteve (com uma casa decimal) no ano juntamente com um
    texto explicativo. Caso a nota final do aluno seja inferior a 60.00,
    mostrar a mensagem "REPROVADO", conforme exemplos.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

nota1: float
nota2: float

nota1 = 0.0
nota2 = 0.0
notaFinal = 0.0

nota1 = float(input("Digite a primeira nota: "))
nota2 = float(input("Digite a segunda nota: "))

notaFinal = nota1 + nota2

print(f"\nNota final: {notaFinal:.1f}")

if notaFinal < 60:
    print(f"REPROVADO")