#include <stdio.h>
#include <stdlib.h>

typedef struct no
{
    int RA;
    char nome[20];
    struct no *next;
}no;

no *corrente,*auxiliar, *inicio;

void Enterdata()
{
    system("cls");
    printf("\n Informe o RA: ");
    scanf("%d", &corrente->RA);
    printf(" Informe o Nome: ");
    scanf("%s", &corrente->nome);
    printf("\n\n");
    system("pause");
}

/*
void Insert()
{
    if(inicio == NULL)
    {
        corrente = (no*)malloc(sizeof(no));
        auxiliar = corrente;
        inicio = corrente;
        corrente->next = NULL;
        Enterdata();
    }
    else
    {
        //Ponteiro auxiliar voltar para o inicio
        auxiliar = inicio;
        while(auxiliar->next != NULL)
        {
            //Igualando o ponteiro auxiliar com a corrente
            auxiliar = auxiliar->next;
        }
        corrente = (no*)malloc(sizeof(no));
        corrente->next = NULL;
        auxiliar->next = corrente;
        auxiliar = corrente;
        Enterdata();
    }
}
*/

// Classificando por ordem alfabetica
void Insert()
{
    if(inicio == NULL)
    {
        corrente = (no*)malloc(sizeof(no));
        auxiliar = corrente;
        inicio = corrente;
        corrente->next = NULL;
        Enterdata();
    }
    else
    {
        //Ponteiro auxiliar voltar para o inicio
        auxiliar = inicio;
        while(auxiliar->next != NULL)
        {
            //Igualando o ponteiro auxiliar com a corrente
            auxiliar = auxiliar->next;
        }

        corrente = (no*)malloc(sizeof(no));
        Enterdata();

        // Inicio é G e corrente é A
        if(strcmp(inicio->nome,corrente->nome) > 0)
        {
            corrente->next = inicio;
            inicio = corrente;
            auxiliar = corrente;
        }

        // Inicio é A e corrente é G
        if(strcmp(inicio->nome,corrente->nome) < 0)
        {
            corrente->next = NULL;
            auxiliar->next = corrente;
            auxiliar = corrente;
        }

        // Inicio é o mesmo nome que Corrente
        if(strcmp(inicio->nome,corrente->nome) == 0)
        {
            corrente->next = inicio->next;
            inicio->next = corrente;
            auxiliar = corrente;
        }
    }
}

void Exibir()
{
    if(inicio == NULL)
    {
        printf("\nLista vazia!\n\n");
        system("pause");
    }
    else
    {
        auxiliar = inicio;

        system("cls");
        while(auxiliar != NULL)
        {
            printf("\nNome: %s  ----- RA: %d", auxiliar->nome, auxiliar->RA);
            auxiliar = auxiliar->next;
        }
        printf("\n\n\n");
        system("pause");
    }

}

void Excluir()
{
    int pesquisa;
    int achou;
    system("cls");
    printf("\nDigite o RA do aluno que deseja Excluir: ");
    scanf("%i", &pesquisa);

    achou = 0;
    corrente = inicio;
    auxiliar = NULL;

    while(corrente != NULL)
    {
        if(corrente->RA == pesquisa)
        {
            achou = 1;

            if(corrente == inicio)
            {
                inicio = corrente->next;
            }
            else
            {
                auxiliar->next = corrente->next;
            }

            free(corrente);
            break;
        }

        auxiliar = corrente;
        corrente = corrente->next;
    }

    if(achou == 0)
    {
        printf("\nRA nao encontrado no sistema\n\n");
        system("pause");
    }
}

void Pesquisar()
{
    char nome[20];
    int achou, k;
    system("cls");
    if(inicio == NULL)
    {
        printf("\nLista vazia!\n\n");
        system("pause");
    }
    else
    {
        printf("\nInforme o nome do Aluno: ");
        scanf("%s", &nome);
        achou = 0;
        corrente = inicio;
        k = 0;

        while(corrente != NULL)
        {
            k++;
            if(strcmp(corrente->nome,nome) == 0)
            {
                printf("\n O registro foi encontrado na posicao %d da lista\n\n", k);
                system("pause");
                break;
            }
            else
            {
                corrente = corrente->next;
            }
        }
    }
}

int main()
{
    corrente = NULL;
    auxiliar = NULL;
    inicio = NULL; //C é um ponteiro sentinela, fica sempre no primeiro ponteiro eu acho

    int op;

    do
    {
        system("cls");
        printf("\n [ 1 ] Inserindo elementos da Lista");
        printf("\n [ 2 ] Exibindo os elementos da Lista");
        printf("\n [ 3 ] Removendo os elementos da Lista");
        printf("\n [ 4 ] Consultando os elementos da Lista");

        printf("\n\n Informe a Funcao: ");
        scanf("%d", &op);

        switch(op)
        {
        case 1:
            Insert();
            break;

        case 2:
            Exibir();
            break;

        case 3:
            Excluir();
            break;

        case 4:
            Pesquisar();
            break;

        default:
            printf("\n\n Digite uma funcao valida");
            system("pause");
            break;
        }
    } while(op != 5);

    return 0;
}
