#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define MAX_TENTATIVAS 3

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    char senhaCorreta[] = "c@esar2026";
    char digitada[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < MAX_TENTATIVAS && !liberado)
    {
        printf("Digite a senha (tentativa %d de %d): ", tentativas + 1, MAX_TENTATIVAS);
        if (scanf("%49s", digitada) != 1)
        {
            printf("Entrada invalida!\n");
            break;
        }

        if (strlen(digitada) < 6)
        {
            printf("A senha deve ter pelo menos 6 caracteres. Esta tentativa nao foi contada.\n");
        }
        else
        {
            tentativas++;

            if (strcmp(digitada, senhaCorreta) == 0)
            {
                liberado = 1;
            }
            else
            {
                printf("Senha incorreta!\n");
            }
        }
    }

    if (liberado)
    {
        printf("\nAcesso liberado\n");
    }
    else
    {
        printf("\nAcesso bloqueado\n");
    }

    system("pause");
    return 0;
}
