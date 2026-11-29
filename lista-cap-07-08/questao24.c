#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define QTD 5

typedef struct
{
    char nome[50];
    float peso;      /* em gramas */
    float calorias;
} Dieta;

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    Dieta refeicao[QTD];
    int i, maisCalorico = 0;
    float total = 0;

    for (i = 0; i < QTD; i++)
    {
        printf("--- Alimento %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", refeicao[i].nome);
        printf("Peso da porcao (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("Calorias: ");
        scanf("%f", &refeicao[i].calorias);

        total += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[maisCalorico].calorias)
        {
            maisCalorico = i;
        }
    }

    printf("\n--- Lista de alimentos ---\n");
    for (i = 0; i < QTD; i++)
    {
        printf("%d. %-20s %8.1f g %8.1f kcal\n", i + 1, refeicao[i].nome, refeicao[i].peso, refeicao[i].calorias);
    }

    printf("\nTotal de calorias da refeicao: %.1f kcal\n", total);
    printf("Alimento mais calorico: %s (%.1f kcal)\n", refeicao[maisCalorico].nome, refeicao[maisCalorico].calorias);

    system("pause");
    return 0;
}
