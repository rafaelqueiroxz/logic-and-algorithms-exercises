"""
    Fazer um programa para ler a distância total (em km) percorrida por
    um carro, bem como o total de combustível gasto por este carro ao
    percorrer tal distância. Seu programa deve mostrar o consumo
    médio do carro, com três casas decimais.

    Author: Rafael A. Queiroz
    Date: 04/Mar/2026

"""

distanciaPercorrida: int
combustivelGasto: float
consumoMedio: float

distanciaPercorrida = 0
combustivelGasto = 0.0
consumoMedio = 0.0

distanciaPercorrida = int(input("Distancia percorrida: "))
combustivelGasto = float(input("Combustivel gasto: "))

consumoMedio = distanciaPercorrida / combustivelGasto

print(f"\nConsumo medio: {consumoMedio:.3f}")
