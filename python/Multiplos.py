"""
    Fazer um programa para ler dois números inteiros, e dizer se um número
    é múltiplo do outro. Os números podem ser digitados em qualquer ordem.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

valor1: int
valor2: int
aux: int

valor1 = 0
valor2 = 0
aux = 0

print("Digite dois numeros inteiros: ")
valor1 = int(input())
valor2 = int(input())

if valor1 < valor2:
    aux = valor1
    valor1 = valor2
    valor2 = aux

if valor1 % valor2 == 0:
    print("\nSao multiplos")
else:
    print("\nNao sao multiplos")

