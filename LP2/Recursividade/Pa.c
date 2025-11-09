int termoProgArit(float base, float razao, int num)
{
    if(num == 1){
        return base;
    }
    else{
        return termoProgArit(base, razao, num - 1) + razao;
    }
}

int main()
{
    int base, razao, n;

    printf("Digite a base da PA: ");
    scanf("%d", &base);

    printf("Digite a razao da PA: ");
    scanf("%d", &razao);

    printf("Digite o termo n que quer gerar da PA: ");
    scanf("%i", &n);

    while(n <= 0){
        printf("O termo n precisa ser maior que 0, tente novamente: ");
        scanf("%i", &n);
    }

    printf("O termo %d da PA e : %d", n, termoProgArit(base, razao, n));
}