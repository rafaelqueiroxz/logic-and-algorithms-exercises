"""
    Leia 2 valores inteiros X e Y (em qualquer ordem). A seguir,
    calcule e mostre a soma dos números impares entre eles.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

numero1: int
numero2: int
aux: int
somaImpares: int

numero1 = 0
numero2 = 0
aux = 0
somaImpares = 0

print("Digite dois numeros: ")
numero1 = int(input())
numero2 = int(input())

if numero1 > numero2:
    aux = numero1
    numero1 = numero2
    numero2 = aux

for i in range(numero1 + 1, numero2):
    if i % 2 != 0:
        somaImpares += i

print(f"\nSoma dos impares: {somaImpares}")