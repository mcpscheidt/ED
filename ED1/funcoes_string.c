#include <stdio.h>
#define MAX 50

// ****************************************************
int meu_strcmp(char *string1, char *string2);
int meu_strlen(char *string);
char* meu_strcpy(char *destino, const char *origem);
char* meu_strcat(char *concatenado, const char *origem);

//*****************************************************

int main() {
    char s1[MAX] = "Ola";
    char s2[MAX] = " Mundo";
    char copia[MAX];
    char comp1[] = "Abc";
    char comp2[] = "Abc";

    //STRLEN
    printf("--- Teste STRLEN ---\n");
    printf("Tamanho de '%s': %d\n\n", s1, meu_strlen(s1));

    //STRCPY
    printf("--- Teste STRCPY ---\n");
    meu_strcpy(copia, s1);
    printf("Destino apos copia: %s\n\n", copia);

    //STRCAT
    printf("--- Teste STRCAT ---\n");
    printf("Concatenando '%s' com '%s'...\n", s1, s2);
    meu_strcat(s1, s2);
    printf("Resultado: %s\n\n", s1);

    //STRCMP
    printf("--- Teste STRCMP ---\n");
    int resultado = meu_strcmp(comp1, comp2);
    printf("Comparando '%s' com '%s': %d\n", comp1, comp2, resultado);

    if (resultado == 0) {
        printf("As strings sao iguais.\n");
    } else if (resultado < 0) {
        printf("A primeira string vem antes na ordem alfabetica.\n");
    } else {
        printf("A segunda string vem antes na ordem alfabetica.\n");
    }

    return 0;
}

// ***************** FUNCOES COMPLEMENTARES *******************************

int meu_strcmp(char *string1, char *string2) {
    int i = 0;
    while (string1[i] != '\0' && string2[i] != '\0') {
        if (string1[i] != string2[i]) {
            return string1[i] - string2[i];
        }
        i++;
    }
    return string1[i] - string2[i];
}

int meu_strlen(char *string) {
    int size = 0;
    while(string[size] != '\0'){
        size++;
    }
    return size;
}

char* meu_strcpy(char *destino, const char *origem) {
    int i = 0;
    while (origem[i] != '\0') {
        destino[i] = origem[i];
        i++;
    }
    destino[i] = '\0';
    return destino;
}

char* meu_strcat(char *concatenado, const char *origem) {
    int i = 0;
    int j = 0;

    while (concatenado[i] != '\0') {
        i++;
    }

    while (origem[j] != '\0') {
        concatenado[i] = origem[j];
        i++;
        j++;
    }

    concatenado[i] = '\0';

    return concatenado;
}
