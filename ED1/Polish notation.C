#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

void push(int valor);
int pop();
void printar_pilha();


//***********DECLARAR VARIAVEIS NO HEAP **************

int topo = 0;
int pilha [100];
char array[100] = "82/5+3*";

//*****************************************************

int main(){

    for (int i = 0; i < strlen(array); i++){
        if(isdigit(array[i])){
            int numero = array[i] - '0'; //Eu estou usando a tabela asc para converter um caracater para um numero
            push(numero);
        } else{
            int b = pop();
            int a = pop();
            switch(array[i]){
                case '+': push(a+b); break;
                case '-': push(a-b); break;
                case '*': push(a*b); break;
                case '/': push(a/b); break;
            }
        }

    }

    printar_pilha();

return 0;
}
// ***************** FUNCOES COMPLEMENTARES *******************************

// OBS: As funcoes pop e push deste programa servem exclusivamente para a variavel "pilha" criada.

void push(int valor){
    pilha[topo++] = valor;
}

int pop(){
    int valor = pilha[--topo];
    pilha[topo] = 0;
    return valor;
}

void printar_pilha(){
    printf("Numeros na pilha depois de fazer as contas: ");
    for(int i = 0; i < 10; i++){
        printf("%d, ", pilha[i]);
    }
}
