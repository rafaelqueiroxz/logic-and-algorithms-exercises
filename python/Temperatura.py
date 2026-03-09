"""
    Deseja-se converter uma medida de temperatura da escala Celsius
    para Fahrenheit ou vice-versa. Para isso, você deve construir um
    programa que leia a letra "C" ou "F" indicando em qual escala vai
    ser informada uma temperatura. Em seguida o programa deve mostrar
    a temperatura na outra escala com duas casas decimais.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

escalaDaTemperatura: str
temperaturaInicial: float
temperaturaConvertida: float

escalaDaTemperatura = " "
temperaturaInicial = 0.0
temperaturaConvertida = 0.0

escalaDaTemperatura = str(input("Voce vai digitar a temperatura em qual escala (C/F)? "))

if escalaDaTemperatura == "C":
    temperaturaInicial = float(input("\nDigite a temperatura em Celsius: "))
    temperaturaConvertida = temperaturaInicial * 9/5 + 32
    print(f"Temperatura equivalente em Fahrenheit: {temperaturaConvertida:.2f}")

if escalaDaTemperatura == "F":
    temperaturaInicial = float(input("\nDigite a temperatura em Fahrenheit: "))
    temperaturaConvertida = (temperaturaInicial - 32) * 5/9
    print(f"Temperatura equivalente em Celsius: {temperaturaConvertida:.2f}")

