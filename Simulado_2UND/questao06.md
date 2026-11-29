### Questão 06. Rastreamento de Função Recursiva (Cap. 5) — Considere a função recursiva a seguir. Qual é o valor retornado pela chamada f(4)?
```c
int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}
```

## RESPOSTA:

- a) 10

Justificativa: O propósito dessa função recursiva é somar todos os números de n até 1 entre si, portanto o resultado de f(4) será: `4+3+2+1 = 10`.