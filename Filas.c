#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Job
{
    int MIX;
    char nome[20];
    struct Job *next;
}
Job;

Job *comeco, *ultimo, *auxiliar, *corrente;

//Função para entrada de dados na fila
void Enterdata()
{
    system("cls");
    printf("----------- Resgistrando JOB -----------\n");
    printf("\n Informe o MIX: ");
    scanf("%d", &corrente->MIX);
    printf(" Informe o Nome: ");
    scanf("%s", &corrente->nome);
    printf("\n\n");
    system("pause");
}

//Função para inserir dados na fila
void Emqueue()
{
    corrente = (Job*) malloc(sizeof(Job));
    Enterdata();
    corrente->next = NULL;

    if(comeco == NULL)
    {
        comeco = corrente;
        ultimo = corrente;
    }
    else
    {
        while(auxiliar->next != NULL)
        {
            auxiliar = auxiliar->next;
        }
        auxiliar->next = corrente;
        ultimo = corrente;
    }
    auxiliar = corrente;
}

// Função para remover um elemento da lista
void Dequeue()
{
    if(comeco == NULL)
    {
        printf("\nFila vazia!\n\n");
        system("pause");
    }
    else
    {
        auxiliar = comeco;
        comeco = comeco->next;
        free(auxiliar);
        auxiliar = NULL;
    }
}

void Seaqueue()
{
    int pesquisa;
    int Posicao = 0;
    int achou = 0;

    if(comeco == NULL)
    {
        printf("\nFila vazia!\n\n");
        system("pause");
    }
    else
    {
        printf("\nInforme o MIX do JOB: ");
        scanf("%i", &pesquisa);

        auxiliar = comeco;

        while(auxiliar != NULL)
        {
            if(auxiliar->MIX == pesquisa)
            {
                achou = 1;
                printf("\n O JOB foi encontrado na posicao %i da fila\n\n", Posicao+1);
                system("pause");
                break;
            }
            Posicao++;
            auxiliar = auxiliar->next;
        }
        if(achou == 0)
        {
            printf("\n O JOB nao foi encontrado na fila\n\n");
            system("pause");
        }

    }
}

void ExibirLista()
{
    if(comeco == NULL)
    {
        printf("\nFila vazia!\n\n");
        system("pause");
        return;
    }
    system("cls");
    printf("----------- Lista de JOBS -----------\n");
    auxiliar = comeco;
    while(auxiliar != NULL)
    {
        printf("\nNome: %s  ----- MIX: %d", auxiliar->nome, auxiliar->MIX);
        auxiliar = auxiliar->next;
    }
    printf("\n\n");
    system("pause");
}

int main()
{
    int op;

    do
    {
        system("cls");
        printf("----------- Aplicativo: Fila de Registros -----------\n");

        printf("\n [ 1 ] Inserindo elementos na Fila");
        printf("\n [ 2 ] Removendo os elementos na Fila");
        printf("\n [ 3 ] Pesquisando elementos na Fila");
        printf("\n [ 4 ] Exibindo elementos da Fila");
        printf("\n [ 5 ] Sair do Aplicativo");

        printf("\n\n Informe a Funcao: ");
        scanf("%d", &op);

        switch(op)
        {
        case 1:
            Emqueue();
            break;

        case 2:
            Dequeue();
            break;

        case 3:
            Seaqueue();
            break;

        case 4:
            ExibirLista();
            break;

        case 5:
            system("cls");
            break;

        default:
            printf("\n\n Digite uma funcao valida");
            system("pause");
            break;
        }
    } while(op != 5);

    printf("Saindo do Aplicativo ...");
    return 0;
}
