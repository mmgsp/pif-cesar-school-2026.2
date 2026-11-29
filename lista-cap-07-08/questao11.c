#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define BLOCOS 3
#define ANDARES 2
#define APTOS 4

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int ocup[BLOCOS][ANDARES][APTOS];
    int b, a, p;
    int totalBloco, totalGeral = 0;

    for (b = 0; b < BLOCOS; b++)
    {
        for (a = 0; a < ANDARES; a++)
        {
            for (p = 0; p < APTOS; p++)
            {
                printf("Moradores do bloco %d, andar %d, apartamento %d: ", b + 1, a + 1, p + 1);
                scanf("%d", &ocup[b][a][p]);
            }
        }
    }

    printf("\n");
    for (b = 0; b < BLOCOS; b++)
    {
        totalBloco = 0;
        for (a = 0; a < ANDARES; a++)
        {
            for (p = 0; p < APTOS; p++)
            {
                totalBloco += ocup[b][a][p];
            }
        }
        printf("Total de moradores do bloco %d: %d\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("\nTotal geral do condominio: %d\n", totalGeral);

    system("pause");
    return 0;
}
