#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    char frase[200];
    char c;
    int i, tam, vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    tam = strlen(frase);

    for (i = 0; i < tam; i++)
    {
        c = tolower((unsigned char) frase[i]);

        if (c == ' ')
        {
            espacos++;
        }
        else if (isalpha((unsigned char) c))
        {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            {
                vogais++;
            }
            else
            {
                consoantes++;
            }
        }
    }

    printf("\nVogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    system("pause");
    return 0;
}
