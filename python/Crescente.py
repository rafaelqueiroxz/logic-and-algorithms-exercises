"""
    Leia uma quantidade indeterminada de duplas de valores inteiros X e Y.
    Escreva para cada X e Y uma mensagem que indique se estes valores foram
    digitados em ordem crescente ou decrescente. O programa deve finalizar
    quando forem digitados dois valores iguais.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

X: int
Y: int

X = 0
Y = 0

print("Digite dois numeros: ")
X = int(input())
Y = int(input())

while X != Y:
    if X > Y:
        print("Decrescente")
        print()
    else:
        print("Crescente")
        print()

    print("Digite outros dois numeros: ")
    X = int(input())
    Y = int(input())