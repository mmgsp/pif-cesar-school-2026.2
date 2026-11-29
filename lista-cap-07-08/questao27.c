#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define QTD 3

typedef union
{
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct
{
    Tipo tipo;
    Valor valor;
} Registro;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    Registro reg[QTD];
    int k, opcao;

    for (k = 0; k < QTD; k++)
    {
        printf("--- Registro %d ---\n", k + 1);

        do
        {
            printf("Tipo (1 = inteiro, 2 = real, 3 = caractere): ");
            if (scanf("%d", &opcao) != 1)
            {
                printf("Entrada invalida!\n");
                system("pause");
                return 1;
            }
        } while (opcao < 1 || opcao > 3);

        switch (opcao)
        {
            case 1:
                reg[k].tipo = INTEIRO;
                printf("Digite o inteiro: ");
                scanf("%d", &reg[k].valor.i);
                break;
            case 2:
                reg[k].tipo = REAL;
                printf("Digite o real: ");
                scanf("%f", &reg[k].valor.f);
                break;
            case 3:
                reg[k].tipo = CARACTERE;
                printf("Digite o caractere: ");
                scanf(" %c", &reg[k].valor.c);
                break;
        }
    }

    printf("\n--- Registros ---\n");
    for (k = 0; k < QTD; k++)
    {
        printf("Registro %d: ", k + 1);

        switch (reg[k].tipo)
        {
            case INTEIRO:
                printf("inteiro = %d\n", reg[k].valor.i);
                break;
            case REAL:
                printf("real = %.2f\n", reg[k].valor.f);
                break;
            case CARACTERE:
                printf("caractere = %c\n", reg[k].valor.c);
                break;
        }
    }

    /* sizeof(Valor) = 4 bytes: em uma union todos os membros compartilham o mesmo espaco
       de memoria, entao o tamanho e o do maior membro (int e float ocupam 4 bytes cada,
       e o char ocupa apenas 1 byte dentro desses mesmos 4). */
    printf("\nsizeof(Valor) = %d bytes\n", (int) sizeof(Valor));

    system("pause");
    return 0;
}
