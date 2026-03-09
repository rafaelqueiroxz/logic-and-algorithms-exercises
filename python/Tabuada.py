"""
    Ler um número inteiro N, daí mostrar na tela a tabuada de N
    para 1 a 10, conforme exemplo.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int

N = 0

N = int(input("Deseja a tabuada de qual valor? "))

print()
for i in range(1, 11):
    print(f"{N} x {i} = {N * i}")