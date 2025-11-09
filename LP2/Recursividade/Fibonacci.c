#include <stdio.h>

int Fibonacci (int num){

    if(num == 0){
        return num = 0;
        
    }else if(num == 1){
        return num = 1;
    }
    else{
        return num = Fibonacci(num - 1) + Fibonacci(num - 2);
    }
}

int main()
{
    int n = 0;

    printf("Escreva um numero natural: ");
    scanf("%i", &n);

    while (n < 0)
    {
        printf("Seu numero e negativo, digite outro numero: ");
        scanf("%i", &n);
    }

    printf("O Fibonacci do seu numero e: %i\n", Fibonacci(n));

    n = Fibonacci(n);

    printf("%i\n", n);

    return 0;
}