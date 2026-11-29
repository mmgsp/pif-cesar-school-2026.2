#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    char n1[50], n2[50], n3[50], aux[50];

    printf("Digite o primeiro nome: ");
    scanf(" %49[^\n]", n1);
    printf("Digite o segundo nome: ");
    scanf(" %49[^\n]", n2);
    printf("Digite o terceiro nome: ");
    scanf(" %49[^\n]", n3);

    /* tres comparacoes e trocas colocam os nomes em ordem crescente */
    if (strcmp(n1, n2) > 0)
    {
        strcpy(aux, n1);
        strcpy(n1, n2);
        strcpy(n2, aux);
    }
    if (strcmp(n2, n3) > 0)
    {
        strcpy(aux, n2);
        strcpy(n2, n3);
        strcpy(n3, aux);
    }
    if (strcmp(n1, n2) > 0)
    {
        strcpy(aux, n1);
        strcpy(n1, n2);
        strcpy(n2, aux);
    }

    printf("\nOrdem alfabetica:\n");
    printf("%s\n", n1);
    printf("%s\n", n2);
    printf("%s\n", n3);

    system("pause");
    return 0;
}
