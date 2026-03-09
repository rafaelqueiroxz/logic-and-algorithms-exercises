"""
    Faça um programa que leia N números inteiros e armazene-os em um vetor.
    Em seguida, mostre na tela todos os números pares, e também a quantidade
    de números pares.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
contPares: int

N = 0
contPares = 0

N = int(input("Quantos numeros voce vai digitar? "))

vetor: [int] = [0 for x in range(N)]

for i in range(0, N):
    vetor[i] = int(input("Digite um numero: "))

    if vetor[i] % 2 == 0:
        contPares += 1

print("\nNumeros pares: ")
for i in range(0, N):
    if vetor[i] % 2 == 0:
        print(f"{vetor[i]} ", end="")

print()
print(f"\nQuantidade de pares: {contPares}")
