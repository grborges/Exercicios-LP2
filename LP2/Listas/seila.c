#include <stdio.h>
#include <stdlib.h>

// Estrutura para o nó (célula) da lista encadeada
typedef struct celula {
    int conteudo;
    struct celula *prox;
} celula;

// Função auxiliar para imprimir a lista
void imprime(celula *le) {
    if (le == NULL) {
        printf("Lista vazia.\n");
        return;
    }
    printf("Conteúdo da lista: ");
    celula *p;
    for (p = le; p != NULL; p = p->prox) {
        printf("[%d]", p->conteudo);
        if (p->prox != NULL) {
            printf(" -> ");
        }
    }
    printf("\n");
}

// Função auxiliar para criar e inserir um novo nó no início
// Esta é a função de inserção básica SEM sentinela
void insere_no_inicio(celula **head, int x) {
    celula *nova;
    nova = (celula *)malloc(sizeof(celula));
    if (nova == NULL) {
        printf("Erro de alocação de memória.\n");
        exit(1);
    }
    nova->conteudo = x;
    nova->prox = *head;
    *head = nova;
}

// --- 1) Inserção sem sentinela: adiciona_multiplos ---
/**
 * Lê 'n' números do teclado e insere cada um no início da lista.
 * @param head Ponteiro para o ponteiro do início da lista.
 * @param n Quantidade de números a serem lidos e inseridos.
 */
void adiciona_multiplos(celula **head, int n) {
    int i, num;

    printf("\n--- Teste 1: Inserção sem sentinela (adiciona_multiplos) ---\n");
    printf("Digite %d números:\n", n);

    for (i = 0; i < n; i++) {
        printf("Número %d: ", i + 1);
        if (scanf("%d", &num) != 1) {
            printf("Erro na leitura do número.\n");
            // Limpa o buffer para evitar loops infinitos em caso de entrada inválida
            while (getchar() != '\n');
            i--; // Decrementa 'i' para tentar ler o mesmo número novamente
            continue;
        }
        
        // Insere no início da lista
        insere_no_inicio(head, num);
    }

    // Imprime o conteúdo final da lista
    printf("\nLista final após inserção de %d elementos (leitura invertida):\n", n);
    imprime(*head);
}


// --- 2) Inserção com sentinela: insere_vetor ---
/**
 * Recebe um vetor 'v' com 'n' elementos e insere todos eles no início da lista
 * de forma que a ordem na lista seja a mesma do vetor.
 * @param head Sentinela (cabeça) da lista.
 * @param v Vetor de inteiros.
 * @param n Quantidade de elementos no vetor.
 */
void insere_vetor(celula *head, int v[], int n) {
    int i;
    celula *nova;
    celula *p = head; // 'p' começa na sentinela

    printf("\n--- Teste 2: Inserção com sentinela (insere_vetor) ---\n");
    printf("Inserindo o vetor V = {");
    for(i = 0; i < n; i++) {
        printf("%d%s", v[i], (i == n-1 ? "" : ","));
    }
    printf("} na lista (mantendo a ordem).\n");
    
    // Para manter a ordem na lista igual à ordem do vetor (v[0] -> v[1] -> ...),
    // é necessário **inverter** a ordem de inserção no **início** da lista.
    // O primeiro elemento do vetor (v[0]) deve ser o último a ser inserido na lista
    // para que ele termine no "final" (mais longe da sentinela), e o último elemento
    // do vetor (v[n-1]) deve ser o primeiro a ser inserido para que termine logo após a sentinela.

    for (i = n - 1; i >= 0; i--) {
        // Aloca a nova célula
        nova = (celula *)malloc(sizeof(celula));
        if (nova == NULL) {
            printf("Erro de alocação de memória.\n");
            exit(1);
        }

        // 1. Preenche o conteúdo
        nova->conteudo = v[i];
        
        // 2. O próximo da nova célula é o primeiro elemento (após a sentinela)
        nova->prox = p->prox;
        
        // 3. O próximo da sentinela (p) passa a ser a nova célula
        p->prox = nova;
    }

    printf("\nLista final após inserção com sentinela:\n");
    // A função imprime() foi adaptada para listas SEM sentinela, então passamos o
    // *próximo* da sentinela para imprimir o conteúdo real.
    // Se a função imprime estivesse adaptada para sentinela, seria 'imprime(head);'
    imprime(head->prox);
}

// Função auxiliar para liberar a memória da lista
void libera_lista(celula *le) {
    celula *p = le;
    celula *temp;
    while (p != NULL) {
        temp = p->prox;
        free(p);
        p = temp;
    }
}


int main() {
    // Lista 1: Para teste de Inserção sem Sentinela
    celula *lista1 = NULL;
    int n_multiplos;

    printf("Quantos números você deseja inserir na Lista 1 (sem sentinela)? ");
    if (scanf("%d", &n_multiplos) != 1 || n_multiplos < 1) {
        printf("Entrada inválida. Usando n=3 por padrão.\n");
        n_multiplos = 3;
    }
    // Consome o '\n' pendente após o scanf
    while (getchar() != '\n'); 
    
    // 1) Teste de adiciona_multiplos
    adiciona_multiplos(&lista1, n_multiplos);

    // ---
    
    // Lista 2: Para teste de Inserção com Sentinela
    // Sentinela é o primeiro elemento que não armazena dados, apenas aponta para o real início
    celula *sentinela_lista2 = (celula *)malloc(sizeof(celula));
    if (sentinela_lista2 == NULL) {
        printf("Erro de alocação para sentinela.\n");
        return 1;
    }
    sentinela_lista2->prox = NULL; // Lista inicialmente vazia
    
    int vetor_teste[] = {10, 20, 30, 40, 50};
    int n_vetor = 5;

    // 2) Teste de insere_vetor
    insere_vetor(sentinela_lista2, vetor_teste, n_vetor);
    // Resultado esperado: [10] -> [20] -> [30] -> [40] -> [50]
    
    // Liberação de memória
    libera_lista(lista1);
    // Libera a lista real (após a sentinela) e depois a sentinela
    libera_lista(sentinela_lista2); 

    return 0;
}