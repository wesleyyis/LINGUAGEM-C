#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int cartela[5][5], l, c, i, j, num, repetido;
    srand(time(NULL));
    
    for (l = 0; l < 5; l++) {
        for (c = 0; c < 5; c++) {
            do {
                repetido = 0;
                num = rand() % 100;
                
                for (i = 0; i <= l; i++) {
                    for (j = 0; j < 5; j++) {
                        if (i == l && j >= c) break;
                        if (cartela[i][j] == num) {
                            repetido = 1;
                        }
                    }
                }
            } while (repetido == 1);
            
            cartela[l][c] = num;
        }
    }
    
    printf("--- CARTELA DE BINGO ---\n");
    for (l = 0; l < 5; l++) {
        for (c = 0; c < 5; c++) {
            printf("%02d\t", cartela[l][c]);
        }
        printf("\n");
    }
    return 0;
}