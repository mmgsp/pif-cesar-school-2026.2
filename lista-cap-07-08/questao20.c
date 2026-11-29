#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct
{
    char nome[50];
    int matricula;
    float nota1, nota2;
} Aluno;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    Aluno a;
    float media;

    printf("Nome: ");
    scanf(" %49[^\n]", a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2;

    printf("\nAluno: %s (matricula %d)\n", a.nome, a.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7)
    {
        printf("Situacao: Aprovado\n");
    }
    else if (media >= 4)
    {
        printf("Situacao: Final\n");
    }
    else
    {
        printf("Situacao: Reprovado\n");
    }

    system("pause");
    return 0;
}
