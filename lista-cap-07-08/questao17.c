#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    char nome[50], sobrenome[50], completo[110];

    printf("Digite o primeiro nome: ");
    scanf(" %49[^\n]", nome);

    printf("Digite o sobrenome: ");
    scanf(" %49[^\n]", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    printf("\nNome completo: ");
    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int) strlen(completo));

    system("pause");
    return 0;
}
