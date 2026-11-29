### Questão 10. Elementos de uma Matriz (Cap. 7) — Dada a matriz abaixo, qual é o valor impresso pelo comando printf?
```c
int m[3][3] = { {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9} };

printf("%d\n", m[0][2] + m[1][1] + m[2][0]);
```

## RESPOSTA:

- c) 15

Justificativa: Seguindo os índices da matriz m[linha][coluna]:

`m[0][2] = 3`
`m[1][1] = 5`
`m[2][0] = 7`

Portanto, o resultado final será: `3 + 5 + 7 = 15`