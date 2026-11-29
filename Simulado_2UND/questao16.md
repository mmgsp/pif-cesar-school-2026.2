### Questão 16. Atribuição de Estruturas (Cap. 8) — Observe o código a seguir e assinale a saída gerada:

```c
typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);
```

## RESPOSTA:

- c) 1 9

Justificativa: Não há pproblema em atribuir uma estrutura à outra como aconteceu na questão, desde que sejam de tipos compatíveis. No caso apresentado, ao fazer a atribuição `b = a`, a estrutura `b` recebe uma cópia dos valores de `a`, portanto alterar `b` não altera `a`.