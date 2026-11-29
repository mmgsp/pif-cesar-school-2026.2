#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int ehPrimo (int n);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    printf("\nNúmeros inteiros de 1 a %d: ", numero);

    for (int i = 1; i<=numero; i++){
        if (ehPrimo(i)){
            printf("%d ", i);
        }
    }

    printf("\n");
    system("pause");

    return 0;
}

int ehPrimo (int n){

    for (int i = 2; i<n; i++){
        if (n%i==0){
            return 0;
        }
    }

    if (n==1){
        return 0;
    }
    else{
        return 1;
    }
}