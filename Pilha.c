
 #include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int num;
    struct no *proximo;
}No;

No *topo = NULL;

void push(int valor){
    
    printf ("\n=========================");
    printf ("\n========EMPILHANDO=========\n");
    No *novo = malloc (sizeof(No));
        novo -> num = valor;
        novo -> proximo = topo;
        topo = novo;
        printf ("O elemento %d foi empilhado\n", novo -> num);
        printf ("\n=========================\n");
}

void pop (){
    
    printf ("\n==========================");
    printf ("\n=======DESEMPILHANDO========\n");
    
    if (topo == NULL){
        printf("\nA pilha está vazia!");
    }
    else {
        No *remover =topo;
         topo = remover -> proximo;
         printf ("\n%d valor desempilhado.", remover -> num);
    free (remover);
    }
   printf ("\n===============================\n");
}

void imprimir_pilha(){
    No *imp = topo;
    printf ("\n=============================");
    printf ("\n==========IMPRIMINDO PILHA =========\n");
    while (imp != NULL){
        printf ("%d\n", imp -> num);
        imp = imp -> proximo;
    }
    printf ("\n=============================\n");
}

int main(){
    
    int opcao, i;
    
    do{
    printf ("Escolha a opção desejada no menu abaixo:");
    printf("\n1 - Empilhar \n2 - Desempilhar \n3 - Imprimir pilha \n0 - Sair\n");
    scanf ("%d", &opcao);
    switch (opcao){
        case 1:
            printf ("\nInsira um valor a ser empilhado:");
            scanf ("%d", &i);
            push(i);
        break;
        case 2:
            pop();
        break;
        case 3:
            imprimir_pilha();
        break;
        }
    }while (opcao != 0);
    return 0;
}