#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#define TAM 10

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int pos_maior_temp, dias_quentes = 0;
    float temp[TAM], temp_media = 0, maior_temp;

    for (int dia = 0; dia<TAM; dia++){

        printf("Digite a temperatura do dia %d: ", dia+1);
        scanf("%f", &temp[dia]);

        temp_media += temp[dia];

    }

    temp_media /= TAM;

    for (int dia = 0; dia<TAM; dia++){

        if (temp[dia] > temp_media){
            dias_quentes++;
        }

        if (dia == 0){

            maior_temp = temp[dia];
            pos_maior_temp = dia;

        }
        else if (temp[dia]> maior_temp){

            maior_temp = temp[dia];
            pos_maior_temp = dia;

        }

    }    

    printf("\n A temperatura média foi: %.1f", temp_media);
    printf("\n A maior temperatura foi: %.1f (%dª posição)", maior_temp, pos_maior_temp+1);
    printf("\n A quantidade de dias acima da média foi: %d\n", dias_quentes);

    system("pause");

    return 0;
}
