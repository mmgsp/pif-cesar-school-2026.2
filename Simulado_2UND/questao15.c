
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome[30];
    int i, encontrado = 0;

    // Leitura dos 5 convidados
    for (i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    // Leitura do nome a ser procurado
    puts("\nDigite o nome que deseja procurar:");
    gets(nome);

    // Busca na lista
    for (i = 0; i < 5; i++) {

        if (strcmp(nome, convidados[i]) == 0) {
            printf("Convidado encontrado na posicao %d!\n", i + 1);
            encontrado = 1;
            break;
        }

    }

    if (encontrado == 0) {
        puts("Convidado nao encontrado na lista.");
    }

    system("pause");
    return 0;
}
