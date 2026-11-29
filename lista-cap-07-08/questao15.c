#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    char s[100];
    int pos;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", s);

    printf("\nTamanho: %d\n", meuStrlen(s));

    inverte(s);
    printf("String invertida: %s\n", s);

    printf("\nDigite a posicao do caractere a remover (0 a %d): ", meuStrlen(s) - 1);
    if (scanf("%d", &pos) != 1) {
        printf("Entrada invalida!\n");

    } else if (pos < 0 || pos >= meuStrlen(s)) {
        printf("Posicao invalida!\n");

    } else {
        removeChar(s, pos);
        printf("String apos a remocao: %s\n", s);
    }

    system("pause");
    return 0;
}

int meuStrlen(char s[])
{
    int i = 0;

    while (s[i] != '\0')
    {
        i++;
    }
    return i;
}

void inverte(char s[])
{
    int i = 0;
    int j = meuStrlen(s) - 1;
    char aux;

    while (i < j)
    {
        aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos)
{
    int i;

    /* desloca os caracteres seguintes (inclusive o '\0') uma posicao para a esquerda */
    for (i = pos; s[i] != '\0'; i++)
    {
        s[i] = s[i + 1];
    }
}
