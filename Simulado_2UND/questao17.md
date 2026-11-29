### Questão 17. Tamanho de uma União (Cap. 8) — Considere a união abaixo, em um compilador em que int ocupa 4 bytes e double ocupa 8 bytes. Qual é o valor de sizeof(Dado)?
```c
typedef union {
char c[8];
int i;
double d;
} Dado;
```

## RESPOSTA:

- d) 8

Justificativa: A union compartilha o mesmo espaço de memória entre todos os seus membros, portanto utiliza o tamanho necessário para o maior membro, que nesse caso seria 8 bytes.