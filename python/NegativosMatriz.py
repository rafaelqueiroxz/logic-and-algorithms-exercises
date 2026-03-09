"""
    Ler dois números M e N (máximo = 10), e depois ler uma matriz MxN de
    números inteiros, conforme exemplo. Em seguida, mostrar na tela somente
    os números negativos da matriz.

    Author: Rafael A. Queiroz
    Date: 09/Mar/2026

"""

M: int
N: int

M = 0
N = 0

M = int(input("Qual a quantidade de linhas da matriz? "))
N = int(input("Qual a quantidade de colunas da matriz? "))

matriz: [int] = [[0 for x in range(N)] for x in range(M)]

for i in range(0, M):
    for j in range(0, N):
        matriz[i][j] = int(input(f"Elemento [{i},{j}]: "))

print("\nValores negativos: ")
for i in range(0, M):
    for j in range(0, N):
        if matriz[i][j] < 0:
            print(matriz[i][j])
