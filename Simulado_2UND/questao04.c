#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int idade;
    float renda_mensal, valor_emprestimo;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal do cliente: R$ ");
    scanf("%f", &renda_mensal);

    printf("Digite o valor do empréstimo solicitado: R$ ");
    scanf("%f", &valor_emprestimo);

    if (idade >= 18 && idade <= 70 && renda_mensal >= 2000.0){
        if (valor_emprestimo > 10*renda_mensal){
            printf("\nValor acima do limite permitido.\n");
        }
        else{
            printf("\nEmpréstimo aprovado!\n");
        }
    }
    else{
        printf("\nEmpréstimo negado.\n");
    }

    system("pause");

    return 0;
}
