#include <stdio.h>

// Declarações das funções e struct da fila
#define MAX 5
typedef struct {
    int dados[MAX];
    int frente, tras, tamanho;
} Fila;

void criarFila(Fila *f);
int filaVazia(Fila *f);
int filaCheia(Fila *f);
int tamanhoFila(Fila *f);
int frenteFila(Fila *f, int *elemento);
int enfileirar(Fila *f, int valor);
int desenfileirar(Fila *f, int *valor);
void exibirFila(Fila *f);

int main() {
    Fila fila;
    criarFila(&fila);
    int elemento;

    //Inserção
    enfileirar(&fila, 10);
    enfileirar(&fila, 20);
    enfileirar(&fila, 30);
    enfileirar(&fila, 40);
    enfileirar(&fila, 50);
    exibirFila(&fila);
    
    //Tentativa de enfileirar em fila cheia
    if (!enfileirar(&fila, 60)) {
        printf("Fila cheia, nao foi possivel inserir 60.\n");
    }

    //Removendo elementos
    desenfileirar(&fila, &elemento);
    printf("Elemento removido: %d\n", elemento);
    desenfileirar(&fila, &elemento);
    printf("Elemento removido: %d\n", elemento);
    exibirFila(&fila);
    
    enfileirar(&fila, 60);
    puts("Elemento adicionado:");
    exibirFila(&fila);

    //Consulta ao primeiro elemento
    if (frenteFila(&fila, &elemento)) {
        printf("Elemento da frente: %d\n", elemento);
    }

    return 0;
}
