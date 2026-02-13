#include <stdio.h>
#include <stdlib.h>


typedef struct arvore
{
    int valor;
    struct arvore *direita;  // É igual a next
    struct arvore *esquerda; // É igual a back
}
arvore;

arvore *corrente, *auxiliar, *raiz;

void Enterdata()
{
    printf("\nDigite o valor da Ramificacao: ");
    scanf("%i", &corrente->valor);
}


void Insert_Tree()
{
    corrente = (arvore*) malloc(sizeof(arvore));
    corrente->direita = NULL;
    corrente->esquerda = NULL;

    Enterdata();

    if(raiz == NULL)
    {
        raiz = corrente;
        printf("\nInstalado a Raiz na Arvore ...\n\n");
    }
    else
    {
        auxiliar = raiz;

        if(auxiliar->valor == corrente->valor)
        {
            printf("\nChave duplicada. Tente Novamente!\n");
            free(corrente);
            return;
        }

        while(1)
        {
            if(auxiliar->valor == corrente->valor)
            {
                printf("\nChave duplicada. Tente Novamente!\n");
                free(corrente);
                break;
            }

            if(auxiliar->valor < corrente->valor)
            {
                if(auxiliar->direita == NULL)
                {
                    auxiliar->direita = corrente;
                    printf("\nElemento inserido com Sucesso a Direita da Arvore");
                    break;
                }
                else
                {
                    auxiliar = auxiliar->direita;
                    continue;
                }
            }

            if(auxiliar->valor > corrente->valor)
            {
                if(auxiliar->esquerda == NULL)
                {
                    auxiliar->esquerda = corrente;
                    printf("\nElemento inserido com Sucesso a Esquerda da Arvore");
                    break;
                }
                else
                {
                    auxiliar = auxiliar->esquerda;
                    continue;
                }
            }
        }
    }
}

void Exibir(arvore *auxiliar2)
{
    if(auxiliar2 == NULL)
    {
        printf("\n Arvore esta vazia ...\n\n");
    }
    else
    {
        printf("%i ", auxiliar2->valor);

        if(auxiliar2->esquerda != NULL)
        {
            printf("[Esquerda: ");
            Exibir(auxiliar2->esquerda);
            printf("] ");
        }

        if(auxiliar2->direita != NULL)
        {
            printf("[Direita: ");
            Exibir(auxiliar2->direita);
            printf("] ");
        }
    }
}

int achou_valor(arvore *auxiliar2, int key)
{
    if(key == auxiliar2->valor)
    {
        printf("%i", auxiliar2->valor);
        return 1;
    }
    else
    {
        if(auxiliar2->esquerda != NULL && key < auxiliar2->valor)
        {
            achou_valor(auxiliar2->esquerda, key);
        }
        else
        {
            if(auxiliar2->direita != NULL)
            {
                achou_valor(auxiliar2->direita, key);
            }
        }
    }
}

int search_tree(arvore *auxiliar2)
{
    int codigo;
    int achou;

    if(raiz == NULL)
    {
        printf("\n\nArvore esta Vazia!\n\n");
        system("pause");
    }
    else
    {
        printf("\nInforme o Elemento a ser Procurado: ");
        scanf("%i", &codigo);
        printf("\n\n---------- %d ----------\n", achou);
        achou = achou_valor(raiz, codigo);
        printf("\n---------- %d ----------\n\n", achou);

        if(achou == 1)
        {
            printf("Elemento encontrado na Arvore!");
        }
        else
        {
            printf("Elemento NAO encontrado na Arvore!");
        }
    }
}

int main()
{
    int op;
    int i = 0;

    do
    {
        if(i != 0)
        {
            printf("\n\n");
            system("pause");
            system("cls");
        }

        printf("----------------------------------------------------\n");
        printf("\t\tArvore Binaria\n");
        printf("----------------------------------------------------\n\n");

        printf("[1] - Inserir Dado\n");
        printf("[2] - Exibir Arvore\n");
        printf("[3] - Pesquisar Dado\n");
        printf("[4] - Apagar Dado\n");
        printf("[5] - Sair do Sistema\n\n");

        printf("Escolha a Opcao: ");
        scanf("%i", &op);

        switch(op)
        {
        case 1:
            i = 1;
            Insert_Tree();
            break;
        case 2:
            i = 1;
            Exibir(raiz);
            break;
        case 3:
            i = 1;
            search_tree(raiz);
            break;
        case 4:
            i = 1;
            printf("\n\nOpcao Nao construida...\n\n");
            break;
        case 5:
            printf("\nSaindo do Sistema...\n\n");
            system("pause");
            break;
        default:
            printf("\n\nOpcao Invalida...\n\n");
            system("pause");
            break;
        }
    }while(op >= 1 && op <= 4);

    return 0;
}

