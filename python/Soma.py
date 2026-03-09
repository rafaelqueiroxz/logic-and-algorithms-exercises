"""
    Fazer um programa para ler dois valores inteiros X e Y, e depois
    mostrar na tela o valor da soma destes números.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

X: int
Y: int
soma: int

X = 0
Y = 0
soma = 0

X = int(input("Digite o valor de X: "))
Y = int(input("Digite o valor de Y: "))

soma = X + Y

print(f"\nSoma: {soma}")