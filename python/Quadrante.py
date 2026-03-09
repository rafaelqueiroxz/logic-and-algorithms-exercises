"""
    Escreva um programa para ler as coordenadas (X,Y) de uma quantidade
    indeterminada de pontos no sistema cartesiano. Para cada ponto escrever
    o quadrante a que ele pertence (Q1, Q2, Q3 ou Q4). O algoritmo será
    encerrado quando pelo menos uma de duas coordenadas for NULA (nesta situação
    sem escrever mensagem alguma).

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

X: int
Y: int

X = 0
Y = 0

print("Digite os valores das coordenadas X e Y: ")
X = int(input())
Y = int(input())

while X != 0 and Y != 0:

    if X > 0 and Y > 0:
        print("Quadrante Q1")

    elif X < 0 and Y > 0:
        print("Quadrante Q2")

    elif X < 0 and Y < 0:
        print("Quadrante Q3")

    elif X > 0 and Y < 0:
        print("Quadrante Q4")

    print("\nDigite os valores das coordenadas X e Y: ")
    X = int(input())
    Y = int(input())

