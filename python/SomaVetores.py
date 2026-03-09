"""
    Faça um programa para ler dois vetores A e B, contendo N elementos cada.
    Em seguida, gere um terceiro vetor C onde cada elemento de C é a soma dos
    elementos correspondentes de A e B. Imprima o vetor C gerado.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int

N = 0

N = int(input("Quantos valores vai ter cada vetor? "))

vetorA: [int] = [0 for x in range(N)]
vetorB: [int] = [0 for x in range(N)]
vetorC: [int] = [0 for x in range(N)]

print("\nDigite os valores do vetor A: ")
for i in range(0, N):
    vetorA[i] = int(input())

print("\nDigite os valores do vetor B: ")
for i in range(0, N):
    vetorB[i] = int(input())

for i in range(0, N):
    vetorC[i] = vetorA[i] + vetorB[i]

print("\nVetor resultante: ")
for i in range(0, N):
    print(vetorC[i])