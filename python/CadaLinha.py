"""
    Ler um inteiro N e uma matriz quadrada de ordem N (máximo = 10).
    Mostrar qual o maior elemento de cada linha. Suponha não haver
    empates.

    Author: Rafael A. Queiroz
    Date: 09/Mar/2026

"""

N: int

N = 0

N = int(input("Qual a ordem da matriz? "))

matriz: [int] = [[0 for x in range(N)] for x in range(N)]
maiorDaLinha: [int] = [0 for x in range(N)]

for i in range(0, N):
    for j in range(0, N):
        matriz[i][j] = int(input(f"Elemento [{i},{j}]: "))

for i in range(0, N):
    maiorDaLinha[i] = matriz[i][0]

for i in range(0, N):
    for j in range(1, N):
        if matriz[i][j] > maiorDaLinha[i]:
            maiorDaLinha[i] = matriz[i][j]

print("\nMaior de cada linha: ")
for i in range(0, N):
    print(maiorDaLinha[i])