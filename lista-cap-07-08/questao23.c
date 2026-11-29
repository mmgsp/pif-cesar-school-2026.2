#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define TARIFA 5.00

typedef struct
{
    int hora, minuto;
} Hora;

typedef struct
{
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int tempoPermanencia(Hora entrada, Hora saida);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    Veiculo v;
    int minutos, horasCobradas;
    float valor;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Hora de entrada: ");
    scanf("%d", &v.entrada.hora);
    printf("Minuto de entrada: ");
    scanf("%d", &v.entrada.minuto);
    printf("Hora de saida: ");
    scanf("%d", &v.saida.hora);
    printf("Minuto de saida: ");
    scanf("%d", &v.saida.minuto);

    if (v.entrada.hora < 0 || v.entrada.hora > 23 || v.saida.hora < 0 || v.saida.hora > 23 ||
        v.entrada.minuto < 0 || v.entrada.minuto > 59 || v.saida.minuto < 0 || v.saida.minuto > 59) {
        printf("Horario invalido!\n");

    } else {
        minutos = tempoPermanencia(v.entrada, v.saida);

        /* cada fracao de hora e cobrada como hora cheia */
        horasCobradas = (minutos + 59) / 60;
        valor = horasCobradas * TARIFA;

        printf("\nVeiculo: %s\n", v.placa);
        printf("Permanencia: %02d:%02d\n", minutos / 60, minutos % 60);
        printf("Horas cobradas: %d\n", horasCobradas);
        printf("Valor a pagar: R$ %.2f\n", valor);
    }

    system("pause");
    return 0;
}

/* Devolve a permanencia em minutos; se a saida for menor que a entrada, considera que passou da meia-noite */
int tempoPermanencia(Hora entrada, Hora saida)
{
    int ini = entrada.hora * 60 + entrada.minuto;
    int fim = saida.hora * 60 + saida.minuto;

    if (fim < ini)
    {
        fim += 24 * 60;
    }
    return fim - ini;
}
