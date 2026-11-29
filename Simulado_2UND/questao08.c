#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaDigitos (int n);
long potencia (int base, int exp);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int numero, base, exp;
    long resultado;

    printf("Digite um número: ");
    scanf("%d", &numero);

    printf("\nA soma dos dígitos de %d é: %d\n\n", numero, somaDigitos(numero));

    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente: ");
    scanf("%d", &exp);

    resultado = potencia(base, exp);

    printf("\n%d elevado a %d é: %ld\n", base, exp, resultado);

    system("pause");

    return 0;
}

int somaDigitos (int n){

    if (n%10 == n){
        return n;
    }

    return n%10 + somaDigitos(n/10);
}

long potencia (int base, int exp){
    if (exp == 1){
        return base;
    }

    return base * potencia(base,exp-1);
}
