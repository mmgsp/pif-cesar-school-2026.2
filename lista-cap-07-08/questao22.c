#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo - x: ");
    scanf("%f", &r1.inf_esq.x);
    printf("Canto inferior esquerdo - y: ");
    scanf("%f", &r1.inf_esq.y);
    printf("Canto superior direito - x: ");
    scanf("%f", &r1.sup_dir.x);
    printf("Canto superior direito - y: ");
    scanf("%f", &r1.sup_dir.y);

    if (r1.sup_dir.x <= r1.inf_esq.x || r1.sup_dir.y <= r1.inf_esq.y) {
        printf("Retangulo invalido! O canto superior direito deve ficar acima e a direita do inferior esquerdo.\n");

    } else {
        printf("Ponto - x: ");
        scanf("%f", &p.x);
        printf("Ponto - y: ");
        scanf("%f", &p.y);

        printf("\nArea: %.2f\n", area(r1));
        printf("Perimetro: %.2f\n", perimetro(r1));

        if (contemPonto(r1, p))
        {
            printf("O ponto (%.2f, %.2f) esta dentro do retangulo.\n", p.x, p.y);
        }
        else
        {
            printf("O ponto (%.2f, %.2f) esta fora do retangulo.\n", p.x, p.y);
        }

        /* copia do retangulo inteiro com uma unica atribuicao */
        r2 = r1;
        printf("\nCopia r2 = r1: (%.2f, %.2f) ate (%.2f, %.2f)\n",
               r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    }

    system("pause");
    return 0;
}

float area(Retangulo r)
{
    return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r)
{
    return 2 * ((r.sup_dir.x - r.inf_esq.x) + (r.sup_dir.y - r.inf_esq.y));
}

int contemPonto(Retangulo r, Ponto p)
{
    return (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
            p.y >= r.inf_esq.y && p.y <= r.sup_dir.y);
}
