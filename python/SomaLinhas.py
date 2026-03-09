"""
    Fazer um programa para ler dois números inteiros M e N (máximo = 10).
    Em seguida, ler uma matriz de M linhas e N colunas contendo números
    reais. Gerar um vetor de modo que cada elemento do vetor seja a soma
    dos elementos da linha correspondente da matriz. Mostrar o vetor gerado.

    Author: Rafael A. Queiroz
    Date: 09/Mar/2026

"""

M: int
N: int

M = 0
N = 0

M = int(input("Qual a quantidade de linhas da matriz? "))
N = int(input("Qual a quantidade de colunas da matriz? "))

matriz: [float] = [[0 for x in range(N)] for x in range(M)]
vetorSoma: [float] = [0 for x in range(M)]

for i in range(0, M):
    print(f"\nDigite os elementos da {i+1}a linha: ")
    for j in range(0, N):
        matriz[i][j] = float(input())

for i in range(0, M):
    for j in range(0, N):
        vetorSoma[i] += matriz[i][j]

print("\nVetor Gerado: ")
for i in range(M):
    print(vetorSoma[i])