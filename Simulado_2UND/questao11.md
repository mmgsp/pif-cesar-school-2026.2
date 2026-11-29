### Questão 11. Strings e o Terminador Nulo (Cap. 7) — Analise o código abaixo e assinale a saída produzida:
```c
char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);
```

## RESPOSTA:

- b) 9 PROVA2026

Justificativa: Primeiro, a strcat junta as strings "PROVA" e "2026", sem espaços entre elas, formando a string "PROVA2026", que por sua vez possui 9 caracteres (o caractere nulo `\0` não conta para strlen).