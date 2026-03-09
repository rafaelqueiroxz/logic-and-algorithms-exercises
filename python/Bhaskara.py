"""
    Fazer um programa para ler os três coeficientes de uma equação do
    segundo grau. Usando a fórmula de Baskara, calcular e mostrar os
    valores das raízes x1 e x2 da equação com quatro casas decimais,
    conforme exemplo. Se a equação não possuir raízes reais, mostrar
    uma mensagem.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

import math

coeficienteA: float
coeficienteB: float
coeficienteC: float
delta: float
x1: float
x2: float

coeficienteA = 0.0
coeficienteB = 0.0
coeficienteC = 0.0
delta = 0.0
x1 = 0.0
x2 = 0.0

coeficienteA = float(input("Coeficiente A: "))
coeficienteB = float(input("Coeficiente B: "))
coeficienteC = float(input("Coeficiente C: "))

delta = pow(coeficienteB, 2) - 4 * coeficienteA * coeficienteC

if delta < 0 or coeficienteA == 0:
    print(f"\nEssa equacao nao possui raizes reais")
else:
    x1 = (-coeficienteB + math.sqrt(delta)) / (2 * coeficienteA)
    x2 = (-coeficienteB - math.sqrt(delta)) / (2 * coeficienteA)
    print(f"\nX1: {x1:.4f}")
    print(f"X2: {x2:.4f}")
