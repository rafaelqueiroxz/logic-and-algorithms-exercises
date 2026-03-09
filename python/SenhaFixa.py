"""
    Escreva um programa que repita a leitura de uma senha até que ela
    seja válida. Para cada leitura de senha incorreta informada, escrever
    a mensagem "Senha Invalida! Tente novamente:". Quando a senha for
    informada corretamente deve ser impressa a mensagem "Acesso Permitido"
    e o algoritmo encerrado. Considere que a senha correta é o valor 2002.

    Author: Rafael A. Queiroz
    Date: 05/Mar/2026

"""

senha = 2002
tentativa: int

tentativa = 0

tentativa = int(input("Digite a senha: "))

while tentativa != senha:
    tentativa = int(input("Senha invalida! Tente novamente: "))

print("Acesso Permitido!")
