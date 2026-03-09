"""
    Faça um programa para ler um número indeterminado de dados, contendo
    cada um, a idade de um indivíduo. O último dado, que não entrará nos
    cálculos, contém um valor de idade negativa. Calcular e imprimir a
    idade média deste grupo de indivíduos. Se for entrado um valor
    negativo na primeira vez, mostrar a mensagem "IMPOSSIVEL CALCULAR".

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

idade: int
somaIdades: int
contIdades: int
mediaIdades: float

idade = 0
somaIdades = 0
contIdades = 0
mediaIdades = 0.0

print("Digite as idades: ")
idade = int(input())

if idade < 0:
    print("\nImpossivel calcular")

else:
    while idade >= 0:
        somaIdades += idade
        contIdades += 1
        idade = int(input())

    mediaIdades = somaIdades / contIdades

    print(f"\nMedia: {mediaIdades:.2f}")
