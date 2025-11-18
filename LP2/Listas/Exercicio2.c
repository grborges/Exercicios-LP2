#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int dado;
    struct Node *prox;
} Node;

typedef struct {
 Node *head;
 Node *tail;
} lista;

//funcoes auxiliares
void inicializar(lista *L) 
{
    L->head = NULL;
    L->tail = NULL;
}

 Node *novo_no(int valor)
{
    Node *n = (Node*)malloc(sizeof(Node));

    if(n == NULL){
        printf("Erro de alocacao!\n");
        exit(1);
    }

    n->dado = valor;
    n->prox = NULL;

    return n;
}

void exibir(lista *L)
{
    Node *atual = L->head;

    if(atual == NULL){
        printf("Lista vazia\n");
        return;
    }

    while(atual != NULL){
        printf("%i -> ", atual->dado);
        atual = atual->prox;
    }
    printf("NULL\n");
}

//insere um valor no fim da lista
void inserir_fim(lista *L, int valor) 
{
    Node *n = novo_no(valor); // cria o novo no

    if(L->head == NULL){ // ve se a lista esta vazia
        L->head = n; // coloca n na primeira celula da lista
        L->tail = n; // tail aponta para n
    } else { // a lista nao esta vazia
        L->tail->prox = n; // ultimo no aponta para n
        L->tail = n; // tail aponta para n
    }

}

//insere elementos de um array a lista
void inserir_varios(lista *L, int v[], int tam)
{
    for(int i = 0; i < tam; i++){ // percorre o array inteiro
        inserir_fim(L, v[i]);
    }
}

//conta os nos de uma lista
int contar_nos(lista *L)
{
    int cont = 0; // inicializa a variavel de contagem

    Node *atual = L->head; // inicializa a celula que percorre a lista

    while (atual != NULL){ // enquanto para percorre 
        cont++; // incrementa a contagem
        atual = atual->prox; // passa para a proxima celula
    }

    return cont; // retorna a contagem
}

// verifica se a lista esta vazia
int esta_vazia(lista *L)
{
    if(L->head == NULL){
        return 1; // se o head for NULL retorna 1 ( esta vazia )
    } else {
        return 0; // se for diferente retorna 0 ( nao esta vazia )
    }
}

// insere uma celula no fim sem usar tail O(n)
void inserir_fim_lento(lista *L, int valor)
{
    Node *novo = novo_no(valor);// cria o novo no

    if(L->head == NULL){
        L->head = novo; // se head for NULL atribui a nova celula a primeira posicao
    } else {
        Node *atual = L->head; //cria auma celula para percorrer a lista

        while(atual->prox != NULL){
            atual = atual->prox; // enquanto a proxima celula nao for NULL passa para o proximo no
        }
        atual->prox = novo; // atribui a nova celula no final da lista
    }
}

//libera os nos da memoria
void liberar_lista(lista *L)
{
    Node *atual = L->head; // cria a celula para percorrer a lista
    Node *proximo; // celula para salvar o endereco do proximo no

    while(atual != NULL){
        proximo = atual->prox; // salva o endereco do proximo no
        free(atual); // libera o no atual
        atual = proximo; // avanca para o proximo no
    }

    // inicializa a lista novamente
    L->head = NULL;
    L->tail = NULL;

}

//simula a fila FIFO
void enfileirar(lista *L, int valor) {
    // Alias (apelido) para a inserção no fim 
    inserir_fim(L, valor);
}

int main()
{
    lista lista1;
    int arr[4] = {10, 20, 30, 40};
    int x;
    int num1 = 50;

    inicializar(&lista1);

    inserir_varios(&lista1, arr, 4);

    printf("\n-------Lista apos inserir varios nos por array-------\n\n");

    exibir(&lista1);

    inserir_fim(&lista1, num1);

    printf("\n-------Lista apos inserir um no no final com tail-------\n\n");

    exibir(&lista1);

    printf("\nA lista tem %d nos.\n", contar_nos(&lista1));

    printf("\nLiberando lista...\n");

    liberar_lista(&lista1);

    x = esta_vazia(&lista1);    

    if(x == 1){
        printf("\nA lista foi liberada\n");
    } else {
        printf("A lista nao esta vazia\n");
    }

    return 0;
}
