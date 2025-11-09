print("Conversor de Celsius para Fahrenheit (MUITO SEGURO)\n")

tentativas = 0
senha_correta = "jonas123"

while tentativas < 3:
    senha = input("Digite a senha: ")
    if senha == senha_correta:
        print("Acesso concedido")
        print()
        celsius = float(input("Digite a temperatura em celsius:"))
        break
    else:
        print("Senha incorreta. Tente novamente.")
        tentativas = tentativas + 1

    if tentativas == 3:
        print("Acesso bloqueado.")


fahrenheit = (celsius * 9/5) + 32
print( fahrenheit )
