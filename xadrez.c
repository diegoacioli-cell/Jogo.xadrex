#include <stdio.h>

int main() {
    printf("Bem-vindo ao Jogo de Xadrez!\n");
    int peca, torre, bispo, rainha;

    // Escolhendo qual peça movimentar
    do {
        printf("\nEscolha uma peça para movimentar:\n");
        printf("1 - Torre\n");
        printf("2 - Bispo\n");
        printf("3 - Rainha\n");
        printf("4 - Sair\n");
        printf("Opção: ");
        scanf("%d", &peca);

        // Se a peça for torre
        if (peca == 1) {
            for (torre = 1; torre <= 5; torre++) {
                printf("Movimenta a torre para a %do casa à direita\n", torre);
            }
        }
        // Se a peça for bispo
        else if (peca == 2) {
            bispo = 1;
            while (bispo <= 5) {
                printf("Movimenta o bispo para a %do casa na diagonal à direita (cima e direita)\n", bispo);
                bispo++;
            }
        }
        // Se a peça for rainha
        else if (peca == 3) {
            for (rainha = 1; rainha <= 8; rainha++) {
                printf("Movimenta a rainha para a %do casa à esquerda\n", rainha);
            }
        }
        // Se escolher sair
        else if (peca == 4) {
            printf("Saindo do jogo...\n");
        }
        // Opção inválida
        else {
            printf("Opção inválida. Tente novamente.\n");
        }

    } while (peca != 4);

    printf("Opção 4 escolhida. Saindo do jogo. \n");

    return 0;
}