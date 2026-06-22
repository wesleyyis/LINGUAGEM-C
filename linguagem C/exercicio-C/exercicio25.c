#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int v[100], c, sorteado, n, tentativas = 0;
    int limite_min = 1, limite_max = 100;
    srand(time(NULL));
    
    for (c = 0; c < 100; c++) {
        v[c] = c + 1;
    }
    
    sorteado = v[rand() % 100];
    
    printf("Jogo da adivinhacao! O numero foi sorteado.\n");
    
    do {
        printf("Digite o seu palpite: ");
        scanf("%d", &n);
        tentativas++;
        
        if (n == sorteado) {
            printf("PARABENS! VOCE ACERTOU O NUMERO SORTEADO!\n");
        } else if (n < sorteado) {
            if (n >= limite_min) {
                limite_min = n + 1;
            }
            printf("O numero esta entre %d e %d\n", limite_min, limite_max);
        } else {
            if (n <= limite_max) {
                limite_max = n - 1;
            }
            printf("O numero esta entre %d e %d\n", limite_min, limite_max);
        }
    } while (n != sorteado);
    
    printf("Total de tentativas necessarias: %d\n", tentativas);
    return 0;
}