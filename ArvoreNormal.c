#include <stdio.h>
#include <stdlib.h>

/*

Coisas para Colocar para funcionar onde escolher colocar

1- Exibir a arvore (EXIBIR)
2- Perguntar a onde colocar o dado
3- Ir para o dado (BUSCAR)
4- Ver os caminhos disponiveis (PROCURAR)
5- Colocar (ALOCAR)

*/

/*
Exibir do ADICIONAR

Exemplo 1

   R
 / | \
1  2  3

Exemplo 2

    |
    1
  / | \
 4  5  6
*/

/*

Coisas para Colocar para Fazer o EXIBIR Bonito

EXEMPLO 1

         A
   /     |      \
  B      C       D
/ | \  / | \   / | \
E F G  H I J   K L M

 EXEMPLO 2

*/



typedef struct arvore
{
    int valor;
    char nome[20];
    struct arvore *direita;  // É igual a next
    struct arvore *esquerda; // É igual a back
    struct arvore *abaixo;
}
arvore;

arvore *corrente, *auxiliar, *raiz;

int opns;

int ValidarAbaixo(arvore *auxiliar2)
{
    return (auxiliar2->abaixo == NULL);
}

int ValidarEsquerda(arvore *auxiliar2)
{
    return (auxiliar2->esquerda == NULL);
}

int ValidarDireita(arvore *auxiliar2)
{
    return (auxiliar2->direita == NULL);
}

int ValidarRamificacao(arvore *auxiliar2)
{
    return (ValidarAbaixo(auxiliar2) && ValidarEsquerda(auxiliar2) && ValidarDireita(auxiliar2));
}

void Enterdata()
{
    printf("\nDigite o valor da Ramificacao: ");
    scanf("%i", &corrente->valor);

    printf("Digite o nome: ");
    scanf("%s", &corrente->nome);
}

void Aloca_Esquerda()
{
    auxiliar = raiz;

    while(!ValidarEsquerda(auxiliar))
    {
        auxiliar = auxiliar->esquerda;
    }

    auxiliar->esquerda = corrente;
    printf("\nAlocado com Sucesso o dado a Esquerda da Arvore ...\n\n");
}

void Aloca_Direita()
{
    auxiliar = raiz;

    while(!ValidarDireita(auxiliar))
    {
        auxiliar = auxiliar->direita;
    }

    auxiliar->direita = corrente;
    printf("\nAlocado com Sucesso o dado a Direita da Arvore ...\n\n");
}

void Aloca_Abaixo()
{
    auxiliar = raiz;

    while(!ValidarAbaixo(auxiliar))
    {
        auxiliar = auxiliar->abaixo;
    }

    auxiliar->abaixo = corrente;
    printf("\nAlocado com Sucesso o dado a Abaixo da Arvore ...\n\n");
}

void Print_Valor(int selecionar, arvore *auxiliar2)
{
    switch(selecionar)
    {
    case 1:
        printf("      \\ \n");
        printf("       %i", auxiliar2->direita->valor);
        break;
    case 2:
        printf("    | \n");
        printf("    %i", auxiliar2->abaixo->valor);
        break;
    case 3:
        printf("    |  \\ \n");
        printf("    %i  %i", auxiliar2->abaixo->valor, auxiliar2->direita->valor);
        break;
    case 4:
        printf(" / \n");
        printf(" %i", auxiliar2->esquerda->valor);
        break;
    case 5:
        printf(" /     \\ \n");
        printf(" %i     %i", auxiliar2->esquerda->valor, auxiliar2->direita->valor);
        break;
    case 6:
        printf("  / | \n");
        printf(" %i  %i", auxiliar2->esquerda->valor, auxiliar2->abaixo->valor);
        break;
    case 7:
        printf(" /  |  \\ \n");
        printf(" %i  %i  %i", auxiliar2->esquerda->valor, auxiliar2->abaixo->valor, auxiliar2->direita->valor);
        break;
    default:
        break;
    }
}

void Mapa_Tree(arvore *auxiliar2)
{
    opns = 0;
    printf("\n");
    if(auxiliar2 == raiz)
    {
        printf("    %i\n", auxiliar2->valor);
    }
    else
    {
        printf("    |\n");
        printf("    %i\n", auxiliar2->valor);
    }

    if(!ValidarEsquerda(auxiliar2))
    {
        opns +=4;
    }

    if(!ValidarAbaixo(auxiliar2))
    {
        opns +=2;
    }

    if(!ValidarDireita(auxiliar2))
    {
        opns +=1;
    }

    Print_Valor(opns, auxiliar2);
}

void Insert_Tree()
{
    int op;

    corrente = (arvore*) malloc(sizeof(arvore));
    corrente->direita = NULL;
    corrente->esquerda = NULL;
    corrente->abaixo = NULL;

    Enterdata();

    if(raiz == NULL)
    {
        raiz = corrente;
        printf("\nInstalado a Raiz na Arvore ...\n\n");
    }
    else
    {
        auxiliar = raiz;
        do
        {
            system("cls");
            printf("--------------------------------------------------------------------------\n");
            printf("\t\tInserindo Na Arvore");
            printf("\n--------------------------------------------------------------------------\n\n");
            Mapa_Tree(auxiliar);
            if(ValidarRamificacao(auxiliar))
            {
                break;
            }
            else
            {
                printf("\nEscolhar a opcao desejada\n\n[1] - Colocar aqui\t[2] - Avancar Ramificacao\n\n> ");
                scanf("%i", &op);
                if(op == 1)
                {
                    break;
                }
                else
                {
                    printf("\nEscolha a ramificacao ser avancada\n\n[1] - Esquerda\t[2] - Abaixo\t[3] - Direita\n\n> ");
                    if(op == 1)
                    {
                        auxiliar = auxiliar->esquerda;
                    }
                    else if (op == 3)
                    {
                        auxiliar = auxiliar->direita;
                    }
                    else
                    {
                        auxiliar = auxiliar->abaixo;
                    }
                }
            }
        } while(1);

        printf("\nInforme o Caminho a ser alocado o Dado\n\n[1] - Esquerda\t[2] - Abaixo\t[3] - Direita\n\n> ");
        scanf("%i", &op);

        if(op == 1)
        {
            Aloca_Esquerda();
        }
        else if (op == 3)
        {
            Aloca_Direita();
        }
        else
        {
            Aloca_Abaixo();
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

        if(auxiliar2->abaixo != NULL)
        {
            printf("[Abaixo: ");
            Exibir(auxiliar2->abaixo);
            printf("] ");
        }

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
        printf("%s", auxiliar2->nome);
        return 1;
    }
    else
    {
        if(auxiliar2->abaixo != NULL)
        {
            achou_valor(auxiliar2->abaixo, key);
        }

        if(auxiliar2->esquerda != NULL)
        {
            achou_valor(auxiliar2->esquerda, key);
        }

        if(auxiliar2->direita != NULL)
        {
            achou_valor(auxiliar2->direita, key);
        }
    }
}

int search_tree(arvore *auxiliar2)
{
    int codigo;
    int achou;
    achou = 0;

    printf("\nInforme o Valor a ser Procurado: ");
    scanf("%i", &codigo);

    printf("\n-------------------------------------------\n");
    achou = achou_valor(auxiliar2, codigo);
    printf("\n-------------------------------------------\n");

    if(achou == 0)
    {
        printf("\nValor nao consta na lista\n\n");
    }
    return achou;
}

int delete_sticks(arvore *auxiliar2)
{
    if(!ValidarRamificacao(auxiliar))
    {
        if(ValidarRamificacao(auxiliar2))
        {
            free(auxiliar2);
            auxiliar2 = NULL;
            auxiliar2 = auxiliar;
        }
        else
        {
            if(auxiliar2->abaixo != NULL)
            {
                delete_sticks(auxiliar2->abaixo);
            }

            if(auxiliar2->esquerda != NULL)
            {
                delete_sticks(auxiliar2->esquerda);
            }

            if(auxiliar2->direita != NULL)
            {
                delete_sticks(auxiliar2->direita);
            }
        }
    }
    else
    {
        free(auxiliar);
        auxiliar = NULL;
        return 1;
    }
}

int delete_branch(arvore *auxiliar2, int key)
{
    if(key == auxiliar2->valor)
    {
        // Deletar a arvore toda
        if(ValidarRamificacao(auxiliar2))
        {
            free(auxiliar2);
            auxiliar2 = NULL;
            auxiliar = NULL;
            return 1;
        }
        else
        {
            // Deletar galhos
            auxiliar = auxiliar2;
            delete_sticks(auxiliar2);
            auxiliar = NULL;
            return 1;
        }
    }
    else
    {
        if(auxiliar2->abaixo != NULL)
        {
            delete_branch(auxiliar2->abaixo, key);
        }

        if(auxiliar2->esquerda != NULL)
        {
            delete_branch(auxiliar2->esquerda, key);
        }

        if(auxiliar2->direita != NULL)
        {
            delete_branch(auxiliar2->direita, key);
        }
    }
}

int remove_tree(arvore *auxiliar2)
{
    int codigo;
    int achou;
    achou = 0;

    printf("\nInforme o Valor a ser Apagado: ");
    scanf("%i", &codigo);

    printf("\n-------------------------------------------\n");
    achou = delete_branch(auxiliar2, codigo);
    if(achou)
    {
        printf("Apagado com Sucesso");
    }
    printf("\n-------------------------------------------\n");

    if(achou == 0)
    {
        printf("\nValor nao consta na lista\n\n");
    }
    return achou;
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
            remove_tree(raiz);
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
