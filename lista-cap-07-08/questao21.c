#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct
{
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    Tempo t1, t2, total;

    printf("--- Primeiro tempo ---\n");
    printf("Horas: ");
    scanf("%d", &t1.horas);
    printf("Minutos: ");
    scanf("%d", &t1.minutos);
    printf("Segundos: ");
    scanf("%d", &t1.segundos);

    printf("\n--- Segundo tempo ---\n");
    printf("Horas: ");
    scanf("%d", &t2.horas);
    printf("Minutos: ");
    scanf("%d", &t2.minutos);
    printf("Segundos: ");
    scanf("%d", &t2.segundos);

    total = somaTempo(t1, t2);

    printf("\nSoma: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);

    system("pause");
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b)
{
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos + r.segundos / 60;
    r.segundos = r.segundos % 60;

    r.horas = a.horas + b.horas + r.minutos / 60;
    r.minutos = r.minutos % 60;

    return r;
}
