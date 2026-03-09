"""
    Fazer um programa para ler duas matrizes de números inteiros A e B, contendo
    de M linhas e N colunas cada (M e N máximo = 10). Depois, gerar uma terceira
    matriz C onde cada elemento desta é a soma dos elementos correspondentes das
    matrizes originais. Imprimir na tela a matriz gerada.

    Author: Rafael A. Queiroz
    Date: 09/Mar/2026

"""

M: int
N: int

M = 0
N = 0

M = int(input("Quantas linhas tera cada matriz? "))
N = int(input("Quantas colunas tera cada matriz? "))

matrizA: [int] = [[0 for x in range(N)] for x in range(M)]
matrizB: [int] = [[0 for x in range(N)] for x in range(M)]
matrizC: [int] = [[0 for x in range(N)] for x in range(M)]

print("\nDigite os valores da matriz A: ")
for i in range(0, M):
    for j in range(0, N):
        matrizA[i][j] = int(input(f"Elemento [{i},{j}]: "))

print("\nDigite os valores da matriz B: ")
for i in range(0, M):
    for j in range(0, N):
        matrizB[i][j] = int(input(f"Elemento [{i},{j}]: "))

for i in range(0, M):
    for j in range(0, N):
        matrizC[i][j] = matrizA[i][j] + matrizB[i][j]

print("\nMatriz Soma: ")
for i in range(0, M):
    for j in range(0, N):
        print(matrizC[i][j], end=" ")

    print()
