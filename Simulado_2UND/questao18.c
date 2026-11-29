#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    SetConsoleOutputCP(CP_UTF8);

    Funcionario funcionarios[4];
    int i, indice_maior = 0;
    float soma_salarios = 0.0f;
    float media_salarial;

    // Leitura dos dados dos funcionários
    for (i = 0; i < 4; i++) {
        printf("\nFuncionario %d\n", i + 1);

        printf("Nome: ");
        fgets(funcionarios[i].nome, sizeof(funcionarios[i].nome), stdin);
        funcionarios[i].nome[strcspn(funcionarios[i].nome, "\n")] = '\0';

        printf("Codigo: ");
        scanf("%d", &funcionarios[i].codigo);

        printf("Salario: R$ ");
        scanf("%f", &funcionarios[i].salario);
        getchar(); // Remove o '\n' deixado pelo scanf

        soma_salarios += funcionarios[i].salario;

        if (funcionarios[i].salario > funcionarios[indice_maior].salario || i == 0) {
            indice_maior = i;
        }
    }

    media_salarial = soma_salarios / 4.0f;

    printf("\n--- Resultado ---\n");
    printf("Funcionario com maior salario: %s\n", funcionarios[indice_maior].nome);
    printf("Salario: R$ %.2f\n", funcionarios[indice_maior].salario);
    printf("Media salarial: R$ %.2f\n", media_salarial);

    puts("\nFuncionarios com salario abaixo da media:");
    for (i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media_salarial) {
            printf("%s - Salario com reajuste de 10%%: R$ %.2f\n",
                   funcionarios[i].nome,
                   funcionarios[i].salario * 1.10f);
        }
    }

    system("pause");
    return 0;
}
