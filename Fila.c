#include <stdio.h>
#include <stdlib.h>

typedef struct no{
    int dado;
    struct no *proximo;
}No;

void enqueue(No **fila, int num){
    No *aux, *novo = malloc (sizeof(No));
    if (novo){
        novo -> dado = num;
        novo -> proximo = NULL;
        if (*fila == NULL){
            *fila = novo;
        }else {
            aux = *fila;
            while (aux -> proximo != NULL){
            aux = aux -> proximo;
            }
          aux -> proximo = novo;
        } printf (" \nO elemento %d foi enfileirado\n", novo -> dado);
    } else
         printf ("\n Erro ao alocar memoria...\n");
}

No* dequeue(No **fila){
No* remover = NULL;
    if (*fila != NULL){
        remover = *fila;
        *fila = remover -> proximo;
    }else 
        printf ("\nFila vazia!\n");
        
    return remover;
}

void imprimir (No *fila){
    printf ("\t ========FILA========\n\t");
    while (fila){
        printf ("%d ", fila -> dado);
        fila = fila -> proximo;
    } printf ("\n\t========FIM DA FILA========\n");
}

void imprimir_prim_membro(No *fila){
    if(fila){
        printf("o primeiro membro da fila e %d",fila -> dado); 
    }else
    printf("fila vazia");
}

void Imprimir_ultimo_membro(No *fila){
    No *aux = fila; 
    while(aux ->proximo != NULL){
        aux = aux -> proximo;
        
    }
        if(aux -> proximo == NULL){
            printf("o ultimo numero e %d", aux -> dado);
        }
}

int main(){
    
    No *r, *fila = NULL;
    int opcao, i;
    do {
        printf ("\n Selecione a operação desejada no menu:\n");
        printf ("\n0 - Sair \n1 - Enfileirar \n2 - Desenfileirar \n3 - Imprimir \n4 - imprimir o primeiro membro da fila \n5 - Imprimir o ultimo membro \n");
        scanf ("%d", &opcao);
        switch (opcao){
            case 1:
                printf ("Escolha o dado a ser enfileirado:\n");
                scanf ("%d", &i);
                enqueue(&fila, i);
            break;
            case 2:
                r = dequeue(&fila);
                if (r != NULL){
                    printf ("Item %d removido com sucesso", r -> dado);
                    free (r);
                }
            break;
            case 3:
            imprimir(fila);
            break;
            case 4: 
            imprimir_prim_membro(fila);
            break;
            case 5:
            Imprimir_ultimo_membro(fila);
            break;
            default: 
                if (opcao != 0)
                    printf ("\nOpção inválida!!\n");
        }
    }while (opcao != 0);
    return 0;
    
}