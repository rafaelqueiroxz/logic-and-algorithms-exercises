"""
    Faça um programa que leia N números reais e armazene-os em um
    vetor. Em seguida:

    - Imprimir todos os elementos do vetor
    - Mostrar na tela a soma e a média dos elementos do vetor

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
somaVetor: float
mediaVetor: float

N = 0
somaVetor = 0.0
mediaVetor = 0.0

N = int(input("Quantos numeros voce vai digitar? "))

vetor: [float] = [0 for x in range(N)]

for i in range(0, N):
    vetor[i] = float(input("Digite um numero: "))
    somaVetor += vetor[i]

print("\nValores: ", end="")
for i in range(0, N):
    print(f"{vetor[i]} ", end="")

print(f"\nSoma: {somaVetor:.2f}")

mediaVetor = somaVetor / N
print(f"Media: {mediaVetor:.2f}")