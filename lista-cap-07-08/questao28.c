#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define MAX_LIVROS 10

typedef struct
{
    char titulo[100];
    char autor[60];
    int ano;
    int disponivel; /* 1 = disponivel, 0 = emprestado */
} Livro;

int cadastrarLivro(Livro livros[], int total);
void listarLivros(Livro livros[], int total);
void buscarLivro(Livro livros[], int total);
void emprestarLivro(Livro livros[], int total);
void devolverLivro(Livro livros[], int total);
int encontrarLivro(Livro livros[], int total, char titulo[]);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    Livro livros[MAX_LIVROS];
    int total = 0;
    int opcao;

    do
    {
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opcao: ");

        if (scanf("%d", &opcao) != 1)
        {
            printf("Entrada invalida!\n");
            break;
        }

        switch (opcao)
        {
            case 1: total = cadastrarLivro(livros, total); break;
            case 2: listarLivros(livros, total); break;
            case 3: buscarLivro(livros, total); break;
            case 4: emprestarLivro(livros, total); break;
            case 5: devolverLivro(livros, total); break;
            case 0: printf("Encerrando...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    system("pause");
    return 0;
}

/* Devolve a nova quantidade de livros cadastrados */
int cadastrarLivro(Livro livros[], int total)
{
    if (total == MAX_LIVROS)
    {
        printf("Biblioteca cheia! Limite de %d livros.\n", MAX_LIVROS);
        return total;
    }

    printf("Titulo: ");
    scanf(" %99[^\n]", livros[total].titulo);
    printf("Autor: ");
    scanf(" %59[^\n]", livros[total].autor);
    printf("Ano: ");
    scanf("%d", &livros[total].ano);
    livros[total].disponivel = 1;

    printf("Livro cadastrado com sucesso!\n");
    return total + 1;
}

void listarLivros(Livro livros[], int total)
{
    int i;

    if (total == 0)
    {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    for (i = 0; i < total; i++)
    {
        printf("%d. %s | %s | %d | %s\n", i + 1, livros[i].titulo, livros[i].autor,
               livros[i].ano, livros[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

void buscarLivro(Livro livros[], int total)
{
    char titulo[100];
    int pos;

    printf("Titulo a buscar: ");
    scanf(" %99[^\n]", titulo);

    pos = encontrarLivro(livros, total, titulo);
    if (pos == -1)
    {
        printf("Livro nao encontrado.\n");
    }
    else
    {
        printf("Encontrado: %s | %s | %d | %s\n", livros[pos].titulo, livros[pos].autor,
               livros[pos].ano, livros[pos].disponivel ? "Disponivel" : "Emprestado");
    }
}

void emprestarLivro(Livro livros[], int total)
{
    char titulo[100];
    int pos;

    printf("Titulo do livro a emprestar: ");
    scanf(" %99[^\n]", titulo);

    pos = encontrarLivro(livros, total, titulo);
    if (pos == -1)
    {
        printf("Livro nao encontrado.\n");
    }
    else if (!livros[pos].disponivel)
    {
        printf("Este livro ja esta emprestado.\n");
    }
    else
    {
        livros[pos].disponivel = 0;
        printf("Livro emprestado com sucesso!\n");
    }
}

void devolverLivro(Livro livros[], int total)
{
    char titulo[100];
    int pos;

    printf("Titulo do livro a devolver: ");
    scanf(" %99[^\n]", titulo);

    pos = encontrarLivro(livros, total, titulo);
    if (pos == -1)
    {
        printf("Livro nao encontrado.\n");
    }
    else if (livros[pos].disponivel)
    {
        printf("Este livro ja esta disponivel na biblioteca.\n");
    }
    else
    {
        livros[pos].disponivel = 1;
        printf("Livro devolvido com sucesso!\n");
    }
}

/* Devolve a posicao do livro com o titulo informado ou -1 se nao existir */
int encontrarLivro(Livro livros[], int total, char titulo[])
{
    int i;

    for (i = 0; i < total; i++)
    {
        if (strcmp(livros[i].titulo, titulo) == 0)
        {
            return i;
        }
    }
    return -1;
}
