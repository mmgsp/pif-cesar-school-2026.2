#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

const char *nomeMes(enum Mes m);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int numero, m;

    printf("Digite o numero do mes (1 a 12): ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada invalida!\n");

    } else if (numero < Jan || numero > Dez) {
        printf("Mes invalido!\n");

    } else {
        printf("Mes: %s\n", nomeMes((enum Mes) numero));

        printf("\nDias de cada mes:\n");
        for (m = Jan; m <= Dez; m++)
        {
            printf("%-10s %d dias\n", nomeMes((enum Mes) m), dmes[m - 1]);
        }
    }

    system("pause");
    return 0;
}

const char *nomeMes(enum Mes m)
{
    switch (m)
    {
        case Jan: return "Janeiro";
        case Fev: return "Fevereiro";
        case Mar: return "Marco";
        case Abr: return "Abril";
        case Mai: return "Maio";
        case Jun: return "Junho";
        case Jul: return "Julho";
        case Ago: return "Agosto";
        case Set: return "Setembro";
        case Out: return "Outubro";
        case Nov: return "Novembro";
        case Dez: return "Dezembro";
        default:  return "Invalido";
    }
}
