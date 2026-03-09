"""
    Leia um valor inteiro N. Este valor será a quantidade de números inteiros
    que serão lidos em seguida. Para cada valor lido, mostre uma mensagem dizendo
    se este valor lido é PAR ou IMPAR, e também se é POSITIVO ou NEGATIVO. No caso
    do valor ser igual a zero (0), seu programa deverá imprimir apenas NULO.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

N: int
X: int

N = 0
X = 0

N = int(input("Quantos numeros voce vai digitar: "))

for i in range(0, N):
    X = int(input("\nDigite um numero: "))

    if X == 0:
        print("Nulo")

    else:
        if X % 2 == 0:
            print("Par ", end="")

        else:
            print("Impar ", end="")


        if X > 0:
            print("Positivo")

        else:
            print("Negativo")


