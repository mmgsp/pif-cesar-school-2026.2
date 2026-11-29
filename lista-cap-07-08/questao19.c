#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>

#define QTD 5
#define TAM_NOME 30

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    char nomes[QTD][TAM_NOME];
    int i, maior = 0, menor = 0, mesmaLetra = 0;

    for (i = 0; i < QTD; i++)
    {
        printf("Digite o nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    for (i = 0; i < QTD; i++)
    {
        if (strlen(nomes[i]) > strlen(nomes[maior]))
        {
            maior = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[menor]))
        {
            menor = i;
        }
        /* o proprio primeiro nome tambem e contado */
        if (tolower((unsigned char) nomes[i][0]) == tolower((unsigned char) nomes[0][0]))
        {
            mesmaLetra++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Nomes que comecam com a letra '%c': %d\n", nomes[0][0], mesmaLetra);

    system("pause");
    return 0;
}
