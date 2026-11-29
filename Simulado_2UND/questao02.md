### Fall-Through no switch-case (Cap. 4) — Considerando o código abaixo, qual é o valor impresso para a variável t?
```c
int op = 2, t = 0;

switch (op) {

case 1: t += 1;
case 2: t += 2;
case 3: t += 3; break;
case 4: t += 4;

}

printf("%d\n", t);
```

## RESPOSTA:

- c) 5

Justificativa: Como a variável `op` tem valor 2, o código do switch inicia-se no `case 2`, onde o valor da variável `t` é incrementado em 2, passando então de valor 0 para valor 2. O `case 2` não tem break no final, portanto a execução do código avança até o `case 3`, onde o valor da variável `t` é incrementado em 3, passando então de valor 2 para valor 5, e o bloco de código do switch se encerra no `case 3` ao executar o `break`.