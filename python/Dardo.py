"""
    No arremesso de dardo, o atleta tem três chances para lançar o
    dardo à maior distância que conseguir. Você deve criar um programa
    para, dadas as medidas das três tentativas de lançamento, informar qual
    foi a maior.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

distancia1: float
distancia2: float
distancia3: float
maior: float

distancia1 = 0.0
distancia2 = 0.0
distancia3 = 0.0
maior = 0.0

print("Digite as tres distancias: ")
distancia1 = float(input())
distancia2 = float(input())
distancia3 = float(input())

if distancia1 > distancia2 and distancia1 > distancia3:
    maior = distancia1
elif distancia2 > distancia3:
    maior = distancia2
else:
    maior = distancia3

print(f"\nMaior distancia: {maior:.2f}")

