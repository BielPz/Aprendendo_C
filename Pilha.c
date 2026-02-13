#include <stdio.h>


typedef struct no
{
    int RA;
    char nome[20];
    struct no *next;
    struct no *back;
}no;

no *corrente, *topo, *auxiliar;

//Função para entrada de dados na pilha
void Enterdata()
{
    system("cls");
    printf("----------- Resgistrando Aluno -----------\n");
    printf("\n Informe o RA: ");
    scanf("%d", &corrente->RA);
    printf(" Informe o Nome: ");
    scanf("%s", &corrente->nome);
    printf("\n\n");
    system("pause");
}

void Insercao()
{
    // Crio um novo nó e coloco seus dados
    corrente = (no*)malloc(sizeof(no));
    Enterdata();
    // Coloco seus ponterios para NULL para evitar sujeira
    corrente->next = NULL;
    corrente->back = NULL;

    //Caso seja o primeiro nó
    if(topo == NULL)
    {
        auxiliar = corrente;
        topo = corrente;
    }
    else
    {
        corrente->back = auxiliar;
        auxiliar = corrente;
        topo->next = corrente;
        topo = corrente;
    }
}

void Exibir()
{
    if(topo == NULL)
    {
        printf("Lista vazia!");
        return;
    }
    else
    {
        auxiliar = topo;
        while(auxiliar == NULL)
        {
            printf("Nome: %s ------- RA: %d", auxiliar->nome, auxiliar->RA);
            auxiliar = auxiliar->back;
        }
    }
}


int main ()
{
    int opc = 0;

    do
    {
        opc = 0;

        printf("\n [ 1 ] INSERINDO ELEMENTOS NA LISTA");
        printf("\n [ 2 ] EXIBINDO ELEMENTOS DA LISTA ");
        printf("\n INFORME A OPCAO: ");
        scanf("%i", &opc);

        switch(opc)
        {
            case 1:
                Insercao();
                break;
            case 2:
                Exibir();
                system("pause");
                break;
            default:
                printf(" OPCAO INVALIDA ");
                system("pause");
                break;
        }
        system("cls");
    }
    while(opc >= 1 || opc <= 5);

    return 0;
}

