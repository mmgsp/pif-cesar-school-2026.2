#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>

int ehPalindromo(char s[]);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    char palavra[50];

    printf("Digite uma palavra: ");
    scanf("%49s", palavra);

    if (ehPalindromo(palavra))
    {
        printf("\"%s\" e um palindromo.\n", palavra);
    }
    else
    {
        printf("\"%s\" nao e um palindromo.\n", palavra);
    }

    system("pause");
    return 0;
}

int ehPalindromo(char s[])
{
    int i = 0;
    int j = strlen(s) - 1;

    while (i < j)
    {
        if (tolower((unsigned char) s[i]) != tolower((unsigned char) s[j]))
        {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}
