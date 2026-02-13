#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

typedef struct pilha
{
    struct pilha *acima;
    char Operador;
    struct pilha *abaixo;
} pilha;

pilha *topo = NULL;
pilha *auxiliar = NULL;

bool validOperador(char operacao)
{
    return (operacao == '+' || operacao == '-' || operacao == '*' || operacao == '/');
}

void pop()
{
    if(topo->abaixo == NULL)
    {
        free(topo);
        topo = NULL;
        auxiliar = NULL;
    }
    else
    {
        auxiliar = topo->abaixo;
        auxiliar->acima = NULL;

        free(topo);
        topo = auxiliar;
    }
}

void push(char operador)
{
    topo = (pilha *) malloc(sizeof(pilha));
    topo->Operador = operador;
    topo->acima = NULL;

    if(auxiliar == NULL)
    {
        topo->abaixo = NULL;
    }
    else
    {
        auxiliar->acima = topo;
        topo->abaixo = auxiliar;
    }
    auxiliar = topo;
}

int main()
{
    char operacao[20];
    char notaPolo[20];
    int k = 0;

    printf("Escreva sua operacao: ");
    scanf("%s", &operacao);

    for(int i = 0; i < strlen(operacao); i++)
    {
        if(validOperador(operacao[i]))
        {
            push(operacao[i]);
            printf("\nAdicionei Lista");
        }
        else if(operacao[i] == ')')
        {
            notaPolo[k] = topo->Operador;
            pop();
            k++;
            printf("\nPOP parenteses");
        }
        else
        {
            if(operacao[i] != ' ' && operacao[i] != '(' )
            {
                notaPolo[k] = operacao[i];
                printf("\nCopiei numero");
                k++;
            }
        }
    }

    while(topo != NULL)
    {
        notaPolo[k] = topo->Operador;
        pop();
        k++;
        printf("\nPOP Lista");
    }

    printf("\n\nOperacao: %s\n", operacao);
    printf("\n\nNotacao Polonesa Reversa: %s\n", notaPolo);

    return 0;
}
