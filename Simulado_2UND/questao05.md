### Questão 05. Passagem de Parâmetros por Valor (Cap. 5) — Observe o programa abaixo e assinale o que será exibido na tela:
```c
void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}
```

## RESPOSTA:

- d) 3 7

Justificativa: A função troca apenas troca os valores das variáveis locais `a` e `b`, restritas ao escopo da própria função, portanto os valores de x e y permanecem inalterados.