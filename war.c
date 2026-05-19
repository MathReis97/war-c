#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int quantidade;
    const int maxJogadores = 6;
    char nomes[6][50];

    printf("Quantos jogadores (1-%d)? ", maxJogadores);
    if (scanf("%d", &quantidade) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    if (quantidade < 1 || quantidade > maxJogadores) {
        printf("Quantidade invalida. Digite entre 1 e %d jogadores.\n", maxJogadores);
        return 1;
    }

    for (int i = 0; i < quantidade; i++) {
        printf("Digite o nome do jogador %d: ", i + 1);
        scanf(" %49[^"]", nomes[i]);
    }

    printf("\nJogadores cadastrados (%d):\n", quantidade);
    for (int i = 0; i < quantidade; i++) {
        printf("%d. %s\n", i + 1, nomes[i]);
    }

    return 0;
}
