### Questão 01. Associação do else em Decisões Aninhadas (Cap. 4) - Analise o trecho de código a seguir e assinale a alternativa que apresenta a saída exata gerada no console:

```c
int a = 8, b = 3;

if (a>5){

    if (b>5){
        printf("X\n");
    }

}

else{
    printf("Y\n");
}

printf("Z\n");
```

## RESPOSTA:

- c) Apenas Z.

Justificativa: No primeiro if o "X" é mostrado na tela apenas se `b` for maior que 5, e como `b` tem valor 3, o "X" não é mostrado. O "Y" é mostrado na tela apenas se `a` for menor ou igual a 5, por causa do else, e como `a` tem valor 8, "Y" também não é mostrado. Ao final da execução do código, o último printf mostra "Z" na tela.