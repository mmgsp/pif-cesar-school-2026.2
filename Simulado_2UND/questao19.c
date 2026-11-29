#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    SetConsoleOutputCP(CP_UTF8);

    Usuario usuario;
    int nivel_digitado;

    printf("Nome do usuario: ");
    fgets(usuario.nome, sizeof(usuario.nome), stdin);
    usuario.nome[strcspn(usuario.nome, "\n")] = '\0';

    printf("\nNivel de acesso:\n");
    printf("1 - Visitante\n");
    printf("2 - Usuario\n");
    printf("3 - Administrador\n");
    printf("Escolha: ");
    scanf("%d", &nivel_digitado);

    usuario.nivel = (Nivel) nivel_digitado;

    printf("\nUsuario: %s\n", usuario.nome);
    printf("Permissoes: ");

    switch (usuario.nivel) {
        case VISITANTE:
            puts("apenas leitura");
            break;

        case USUARIO:
            puts("leitura e escrita");
            break;

        case ADMIN:
            puts("leitura, escrita e gerenciamento de usuarios");
            break;

        default:
            puts("nivel invalido");
            break;
    }

    system("pause");
    return 0;
}
