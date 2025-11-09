#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void exibirTamanho(int arr[])
{
    //arr[] decai para ponteiro, para que a fun;'ao saiba o seu endereco
    //sizeof(arr) retorna o tamanho do ponteiro, como o ponteiro e int ent tem 4 bytes
    printf("Nessa funcao, sizeof(arr) = %i\n", sizeof(arr));
}

int main(void)
{
    const char *saudacao = "Ola, mundo";
    printf("%s\n", saudacao);

    const char *mensagem[] = {"primeira linha", "segunda linha", "terceira linha."};
    printf("%s\n%s\n%s\n", mensagem[0], mensagem[1], mensagem[2]);

    int x = 42;
    int *p = &x;

    printf("p[o] = %d\n", p[0]); // equivale a p
    printf("*(p + 0) = %d\n", *(p + 0));

    int numeros[] = {1, 2, 3, 4, 5};

    printf("Na main, sizeof(numeros) = %d\n", sizeof(numeros));
    printf("Na main numeros tem %d elementos\n", sizeof(numeros) / sizeof(numeros[3])); // multiplica 5 vars por 4 bytes e dps divide por 4 bytes dnv

    exibirTamanho(numeros);

    return 0;
}
