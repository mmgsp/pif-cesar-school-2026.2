
#include <stdio.h>
#include <stdlib.h>

int main() {
    char mensagem[1000];
    int k, i;

    printf("Digite a mensagem: ");
    gets(mensagem);

    printf("Digite o deslocamento: ");
    scanf("%d", &k);

    // Garante que k esteja entre 0 e 25
    k = ((k % 26) + 26) % 26;

    for (i = 0; mensagem[i] != '\0'; i++) {

        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = ((mensagem[i] - 'A' + k) % 26) + 'A';
        }

    }

    printf("Mensagem criptografada:\n");
    puts(mensagem);

    system("pause");
    return 0;
}
