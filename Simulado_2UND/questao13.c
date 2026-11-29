#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#define LOJAS 4
#define PRODUTOS 3

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int loja_1 = 0, loja_2 = 0, loja_3 = 0, loja_4 = 0, maior, pos_maior, vendas[LOJAS][PRODUTOS], tot_prod[PRODUTOS] = {0,0,0};

    for (int loja = 0; loja<LOJAS; loja++){

        for (int produto = 0; produto<PRODUTOS; produto++){

            printf("[LOJA %d] - Qtde vendida (PRODUTO %d): ", loja+1, produto+1);
            scanf("%d", &vendas[loja][produto]);

            if(loja == 0){
                loja_1 += vendas[loja][produto];
            }
            else if(loja == 1){
                loja_2 += vendas[loja][produto];
            }
            else if(loja ==2){
                loja_3 += vendas[loja][produto];
            }
            else{
                loja_4 += vendas[loja][produto];
            }

            if(produto == 0){
                tot_prod[0] += vendas[loja][produto];
            }
            else if(produto == 1){
                tot_prod[1] += vendas[loja][produto];
            }
            else{
                tot_prod[2]+= vendas[loja][produto];
            }

        }
        
        printf("\n");
    }

    for(int produto = 0; produto<PRODUTOS; produto++){
        if(produto == 0){
            maior = tot_prod[produto];
            pos_maior = produto;
        }
        else if(tot_prod[produto]>maior){
            maior = tot_prod[produto];
            pos_maior = produto;
        }
    }

    printf("A loja 1 vendeu um total de %d produtos.\n", loja_1);
    printf("A loja 2 vendeu um total de %d produtos.\n", loja_2);
    printf("A loja 3 vendeu um total de %d produtos.\n", loja_3);
    printf("A loja 4 vendeu um total de %d produtos.\n", loja_4);

    printf("\nO produto mais vendido da rede foi o produto %d com %d unidades vendidas no total.\n", pos_maior+1, maior);

    system("pause");

    return 0;
}
