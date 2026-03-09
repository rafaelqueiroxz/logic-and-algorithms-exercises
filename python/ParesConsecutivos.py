"""
    O programa deve ler um valor inteiro X indefinidas vezes. (O programa
    irá parar quando o valor de X for igual a 0). Para cada X lido, imprima
    a soma dos 5 pares consecutivos a partir de X, inclusive o X, se for par.
    Se o valor de entrada for 4, por exemplo, a saída deve ser 40, que é o
    resultado da operação: 4+6+8+10+12, enquanto que se o valor de entrada
    for 11, por exemplo, a saída deve ser 80, que é a soma de 12+14+16+18+20.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

numero: int
somaPares: int

numero = 0
somaPares = 0

numero = int(input("Digite um numero inteiro: "))

while numero != 0:
    if numero % 2 == 0:
        somaPares = numero * 5 + 20

    else:
        somaPares = (numero + 1) * 5 + 20

    print(f"Soma: {somaPares}")
    numero = int(input("\nDigite um numero inteiro: "))