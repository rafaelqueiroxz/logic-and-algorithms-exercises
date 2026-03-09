"""
    Ler um inteiro N (máximo = 10) e uma matriz quadrada de ordem N
    contendo números inteiros. Mostrar a soma dos elementos acima da
    diagonal principal. Um exemplo de números acima da diagonal
    principal é mostrado ao lado (no caso as células com fundo cinza).

    Author: Rafael A. Queiroz
    Date: 09/Mar/2026

"""

N: int
somaAcimaDiagonal: int

N = 0
somaAcimaDiagonal = 0

N = int(input("Qual a ordem da matriz? "))

matriz: [int] = [[0 for x in range(N)] for x in range(N)]

for i in range(0, N):
    for j in range(0, N):
        matriz[i][j] = int(input(f"Elemento [{i},{j}]: "))

for i in range(0, N):
    for j in range(i+1, N):
        somaAcimaDiagonal += matriz[i][j]

print("\nSoma dos elementos acima da diagonal: ", somaAcimaDiagonal)