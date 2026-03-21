#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#define MAX 50


//************************

typedef struct node {

    char nome[MAX];
    int id;
    struct Node *next;

}Node;

typedef struct list{
    struct Node *head;
    struct Node *tale;

}List;

//*****************************************************



int main(){
    struct List lista;
    inicializaLista(&lista);


return 0;
}
// ***************** FUNCOES COMPLEMENTARES *******************************
//Funcoes: AdicionarPessoa; ExcluirPessoa; PrintarTodos

Node* AdicionarPessoaInicio(char pessoa[MAX], int id, Node* head){
    Node* newnode = (struct Node*)malloc(sizeof(Node));

    strcpy(newnode->nome, pessoa);

    newnode->id = id;

    newnode->next = head;

    lista->head = newnode

    return newnode;

}

void inicializaLista(struct Lista *list){ //Inicialização da Lista
    list->head = NULL;
    list->tale = NULL;
}
