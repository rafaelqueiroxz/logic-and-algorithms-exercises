"""
    Fazer um programa para ler três medidas A, B e C. Em seguida, calcular
    e mostrar (imprimir os dados com quatro casas decimais):

    a) a área do quadrado que tem lado A
    b) a área do triângulo retângulo que base A e altura B
    c) a área do trapézio que tem bases A e B, e altura C

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

import math

A: float
B: float
C: float
areaQuadrado: float
areaTriangulo: float
areaTrapezio: float

A = 0.0
B = 0.0
C = 0.0
areaQuadrado = 0.0
areaTriangulo = 0.0
areaTrapezio = 0.0

A = float(input("Digite a medida A: "))
B = float(input("Digite a medida B: "))
C = float(input("Digite a medida C: "))

areaQuadrado = pow(A, 2)
areaTriangulo = (A * B) / 2
areaTrapezio = ((A + B) * C) / 2

print(f"\nArea do quadrado: {areaQuadrado:.4f}")
print(f"Area do triangulo: {areaTriangulo:.4f}")
print(f"Area do trapezio: {areaTrapezio:.4f}")