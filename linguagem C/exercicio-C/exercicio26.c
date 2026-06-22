#include <stdio.h>
int main() {
    int tabuleiro[3][3], l, c, jogada_feita = 0;
    
    printf("Digite o estado do Tabuleiro (-1: Meu, 0: Vazio, 1: Oponente):\n");
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 3; c++) {
            printf("Posicao [%d][%d]: ", l, c);
            scanf("%d", &tabuleiro[l][c]);
        }
    }
    
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 3; c++) {
            if (tabuleiro[l][c] == 0 && jogada_feita == 0) {
                printf("\nSugestao de Proxima Jogada: Linha %d, Coluna %d\n", l, c);
                tabuleiro[l][c] = -1;
                jogada_feita = 1;
            }
        }
    }
    
    if (jogada_feita == 0) {
        printf("\nNao ha jogadas disponiveis (Tabuleiro cheio).\n");
    } else {
        printf("\nTabuleiro apos sua jogada (-1):\n");
        for (l = 0; l < 3; l++) {
            for (c = 0; c < 3; c++) {
                printf("%d\t", tabuleiro[l][c]);
            }
            printf("\n");
        }
    }
    return 0;
}