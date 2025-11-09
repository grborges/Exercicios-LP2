#include <stdio.h>
#include <stdlib.h>

// definicao do tipo celula que guarda um conteudo e o endereco da proxima celula
typedef struct celula{
    int conteudo;
    struct celula *prox;
}celula;

//imprime as celulas da lista
void imprimirLista(celula *le)
{        
    if(le != NULL){ // checa se a celula e a ultima
        printf("[%d] ", le->conteudo); // excreve o conteudo da celula na tela
        imprimirLista(le->prox); // chama a funcao recursivamente para a proxima celula
    }
}

//insere uma celula no inicio da lista
void insere_no_inicio(celula **head, int n){
    celula *nova; // cria a nova celula
    nova = malloc(sizeof(celula)); // define o tamanho da celula em bytes
    nova->conteudo = n; // coloca o conteudo desejado na celula
    nova->prox = *head; // troca o conteudo da nova com o endereco da primeira celula antiga
    *head = nova; // troca o conteudo da head com o endereco da nova celula
}

//adiciona multiplas celulas a lista
void adiciona_multiplos(celula **head, int n)
{
    int num; // inicia a variavel que guarda um numero desejado

    printf("Digite %d numeros: ", n); // mostra quantos numeros seram recolhidos
    
    for(int i = 0; i < n; i++){ // repete o codigo de leitura n vezes
        scanf("%d", &num); // le o numero desejado
        insere_no_inicio(head, num); // chama a funcao insere_no_inicio para inserir o numero lido numa nova celula da lista
    }
}

// insere um vetor de inteiros no inicio da lista
void insere_vetor(celula **head, int v[], int n)
{
    celula *nova; // cria uma nova celula

    for(int i = n - 1; i >= 0; i--){ // repeticao para adicionar as novas celulas na ordem do vetor no inicio da lista
        nova = malloc(sizeof(celula)); // define o tamanho da nova celula
        nova->conteudo = v[i]; // adiciona o conteudo do elemento i do vetor na nova celula
        nova->prox = *head; // adiciona o endereco da antiga primeira celula na celula nova
        *head = nova; // adiciona o endereco da nova celula na celula head
    }
}

int main()
{  
    celula *lista1 = NULL;
    int nVal;

    printf("-----Ex.1| insercao sem sentinela|-----\n");
    printf("digite a quantidade de valores a serem inseridos na lista (sem sentinela): ");
    scanf("%d", &nVal);

    adiciona_multiplos(&lista1, nVal); // chama a funcao de adicionar multiplos inteiros na lista

    printf("-----Lista apos adicao dos valores-----\n");
    imprimirLista(lista1); // imprime a lista apos a insercao dos inteiros

    printf("\n\n-----Ex.2| insercao com sentinela|-----\n");

    celula *lista2 = NULL;
    int vetor[5] = {10, 20, 30, 40, 50};
    int nVetor = 5;

    insere_vetor(&lista2, vetor, nVetor); //  chama a funcao de inserir um vetor na lista

    printf("-----Lista apos adicao dos valores-----\n");
    imprimirLista(lista2); // imprime a lista apos a insercao do vetor

    return 0;
}