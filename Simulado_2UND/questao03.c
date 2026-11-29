#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int idade, dia_semana;
    float valor_ingresso = 40.0;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite o dia da semana (1-7): ");
    scanf("%d", &dia_semana);

    if (idade < 12 || idade > 60 || dia_semana == 4)
    {
        valor_ingresso *= 0.5; // Aplica desconto de 50%
    }

    printf("O valor do ingresso é: R$ %.2f\n", valor_ingresso);

    system("pause");

    return 0;
}
