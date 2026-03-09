"""
    Ler uma matriz quadrada de ordem N (máximo = 10), contendo números reais.
    Em seguida, fazer as seguintes ações:

    a) calcular e imprimir a soma de todos os elementos positivos da matriz.
    b) fazer a leitura do índice de uma linha da matriz e, daí, imprimir todos
    os elementos desta linha.
    c) fazer a leitura do índice de uma coluna da matriz e, daí, imprimir todos
    os elementos desta coluna.
    d) imprimir os elementos da diagonal principal da matriz.
    e) alterar a matriz elevando ao quadrado todos os números negativos da mesma.
    Em seguida imprimir a matriz alterada.

    Author: Rafael A. Queiroz
    Date: 09/Mar/2026

"""

N: int
somaPositivos: float
linhaEscolhida: int
colunaEscolhida: int

N = 0
somaPositivos = 0.0
linhaEscolhida = 0
colunaEscolhida = 0

N = int(input("Qual a ordem da matriz? "))

matriz: [float] = [[0 for x in range(N)] for x in range(N)]
matrizAlterada: [float] = [[0 for x in range(N)] for x in range(N)]

for i in range(0, N):
    for j in range(0, N):
        matriz[i][j] = float(input(f"Elemento [{i},{j}]: "))

for i in range(0, N):
    for j in range(0, N):
        if matriz[i][j] > 0:
            somaPositivos += matriz[i][j]

print(f"\nSoma dos positivos: {somaPositivos}")

linhaEscolhida = int(input("\nEscolha uma linha: "))
print("Linha escolhida: ", end="")
for j in range(0, N):
        print(f"{matriz[linhaEscolhida][j]} ", end="")

print()
colunaEscolhida = int(input("\nEscolha uma coluna: "))
print("Coluna escolhida: ", end="")
for i in range(0, N):
    print(f"{matriz[i][colunaEscolhida]} ", end="")

print()
print("\nDiagonal Principal: ", end="")
for i in range(0, N):
    print(f"{matriz[i][i]} ", end="")

print()
for i in range(0, N):
    for j in range(0, N):
        if matriz[i][j] < 0:
            matrizAlterada[i][j] = pow(matriz[i][j], 2)
        else:
            matrizAlterada[i][j] = matriz[i][j]

print("\nMatriz alterada: ")
for i in range(0, N):
    for j in range(0, N):
        print(f"{matrizAlterada[i][j]} ", end="")

    print()
