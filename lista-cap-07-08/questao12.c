#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void imprimeTabuleiro(char tab[][3]);
int verificaJogo(char tab[][3], char jogador);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    char tab[3][3];
    char jogador = 'X';
    int i, j, linha, coluna;
    int estado = 0; /* 0 = continua, 1 = vitoria, 2 = empate */

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            tab[i][j] = ' ';
        }
    }

    imprimeTabuleiro(tab);

    while (estado == 0)
    {
        printf("Vez do jogador %c\n", jogador);

        printf("Linha (0 a 2): ");
        if (scanf("%d", &linha) != 1) {
            printf("Entrada invalida!\n");
            system("pause");
            return 1;
        }

        printf("Coluna (0 a 2): ");
        if (scanf("%d", &coluna) != 1) {
            printf("Entrada invalida!\n");
            system("pause");
            return 1;
        }

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao fora do tabuleiro! Tente novamente.\n");

        } else if (tab[linha][coluna] != ' ') {
            printf("Posicao ja ocupada! Tente novamente.\n");

        } else {
            tab[linha][coluna] = jogador;
            imprimeTabuleiro(tab);

            estado = verificaJogo(tab, jogador);

            if (estado == 1) {
                printf("O jogador %c venceu!\n", jogador);
            } else if (estado == 2) {
                printf("Empate!\n");
            } else {
                jogador = (jogador == 'X') ? 'O' : 'X';
            }
        }
    }

    system("pause");
    return 0;
}

void imprimeTabuleiro(char tab[][3])
{
    int i;

    printf("\n      0   1   2\n");
    for (i = 0; i < 3; i++)
    {
        printf("  %d   %c | %c | %c\n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2)
        {
            printf("     ---+---+---\n");
        }
    }
    printf("\n");
}

/* Devolve 1 se o jogador venceu, 2 se deu empate (tabuleiro cheio) e 0 se o jogo continua */
int verificaJogo(char tab[][3], char jogador)
{
    int i, j, cheio = 1;

    for (i = 0; i < 3; i++)
    {
        if (tab[i][0] == jogador && tab[i][1] == jogador && tab[i][2] == jogador)
        {
            return 1;
        }
        if (tab[0][i] == jogador && tab[1][i] == jogador && tab[2][i] == jogador)
        {
            return 1;
        }
    }

    if (tab[0][0] == jogador && tab[1][1] == jogador && tab[2][2] == jogador)
    {
        return 1;
    }
    if (tab[0][2] == jogador && tab[1][1] == jogador && tab[2][0] == jogador)
    {
        return 1;
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (tab[i][j] == ' ')
            {
                cheio = 0;
            }
        }
    }

    if (cheio)
    {
        return 2;
    }
    return 0;
}
