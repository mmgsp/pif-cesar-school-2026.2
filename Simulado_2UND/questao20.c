#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int minutos_inicio = ini.hora * 60 + ini.minuto;
    int minutos_fim = fim.hora * 60 + fim.minuto;

    return minutos_fim - minutos_inicio;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);

    Horario inicio, fim;
    int total_minutos;
    int horas, minutos;

    printf("Horario de inicio da sessao\n");
    printf("Hora: ");
    scanf("%d", &inicio.hora);
    printf("Minuto: ");
    scanf("%d", &inicio.minuto);

    printf("\nHorario de fim da sessao\n");
    printf("Hora: ");
    scanf("%d", &fim.hora);
    printf("Minuto: ");
    scanf("%d", &fim.minuto);

    total_minutos = duracao(inicio, fim);

    horas = total_minutos / 60;
    minutos = total_minutos % 60;

    printf("\nDuracao da sessao: %d minutos\n", total_minutos);
    printf("Formato: %dh%02dmin\n", horas, minutos);

    system("pause");
    return 0;
}
