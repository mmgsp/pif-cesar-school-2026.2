#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define QTD 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct
{
    int codigo;
    float valor;
    Status status;
} Pedido;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    Pedido pedidos[QTD];
    char *nomes[3] = {"Pendente", "Pago", "Entregue"};
    int i, st, opcao, codigo, achou = 0;
    int qtdStatus[3] = {0};
    float totalStatus[3] = {0};

    for (i = 0; i < QTD; i++)
    {
        printf("--- Pedido %d ---\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);

        do
        {
            printf("Status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
            scanf("%d", &opcao);
        } while (opcao < 0 || opcao > 2);
        pedidos[i].status = (Status) opcao;
    }

    printf("\nCodigo do pedido que tera o status alterado: ");
    scanf("%d", &codigo);

    for (i = 0; i < QTD; i++)
    {
        if (pedidos[i].codigo == codigo)
        {
            achou = 1;

            do
            {
                printf("Novo status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
                scanf("%d", &opcao);
            } while (opcao < 0 || opcao > 2);

            pedidos[i].status = (Status) opcao;
            break;
        }
    }

    if (!achou)
    {
        printf("Pedido %d nao encontrado.\n", codigo);
    }

    for (i = 0; i < QTD; i++)
    {
        qtdStatus[pedidos[i].status]++;
        totalStatus[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n--- Resumo por status ---\n");
    for (st = PENDENTE; st <= ENTREGUE; st++)
    {
        printf("%-10s: %d pedido(s), valor total R$ %.2f\n", nomes[st], qtdStatus[st], totalStatus[st]);
    }

    system("pause");
    return 0;
}
