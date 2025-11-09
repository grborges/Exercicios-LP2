#include <stdio.h>
#include <stdlib.h>

//struct para celula da lista com o conteudo e o endereco da proxima celula
typedef struct celula{
    int conteudo;
    struct celula *prox;
}celula;

//imprime o conteudo de uma celula da lista a partir de uma celula escolhida
void imprimir(celula *elem)
{
    if(elem != NULL){
        printf("%d\n", elem->conteudo);
        imprimir(elem->prox);
    }
}

//conta os elementos da lista (iterativo e melhor para listas maiores)
int contarElem(celula *elem)
{
    int cont = 0;

    while(elem != NULL){
        cont++;
        elem = elem->prox;
    }
    
    return cont;
}

/*calcula a distancia entre uma celula e o fim da lista (altura),
poderia ser feito iterativamente como o contarElem e vice versa*/
int alturaCelula(celula *c)
{
    if(c == NULL){
        return 0;
    }
    else{
        return 1 + alturaCelula(c->prox);
    }
}

//calcula a distancia entre o inicio da lista e uma celula escolhida
int calculaProfund(celula *inicio, celula *alvo)
{
    int cont = 0;

    while(inicio != NULL && inicio != alvo){
        cont++;
        inicio = inicio->prox;
    }

    if(inicio == NULL)
        return -1; // celula nao encontrada
    
    return cont;
}

//procura na lista celula por celula no campo conteudo por um valor determinado
celula buscaLista(celula *elem, int valor)
{
    celula *aux = elem; //inicio da lista

    while(aux != NULL){ 
        if(aux->conteudo == valor){
            return *aux; //retorna o endereco da celula correta
        }
        aux = aux->prox; //avanca para o proximo se nao encontrar
    }
    return NULL;
}

//insere uma nova celula entre a celula p e a seguinte
void insere(celula *p, int valor)
{
    celula *nova;
    nova = malloc(sizeof(celula));
    nova->conteudo = valor;
    nova->prox = p->prox;
    p->prox = nova;
}

//insere uma nova celula no inicio da lista (sem sentinela)
void insereInicio(celula **head, int valor)
{
    celula *novo = malloc(sizeof(celula));
    novo->conteudo = valor;
    novo->prox = *head;
    *head = novo;
}

void insereInicioSent(celula *head, int valor)
{
    celula *novo = malloc(sizeof(celula));
    novo->conteudo = valor;
    novo->prox = head->prox;
    head->prox = novo;
}

