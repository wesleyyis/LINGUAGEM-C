#include <stdio.h>
int main() {
    int mat[4][4], l, c, cont = 0;
    
    printf("Digite os elementos da matriz 4x4:\n");
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            printf("Matriz[%d][%d]: ", l, c);
            scanf("%d", &mat[l][c]);
        }
    }
    
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            if (mat[l][c] > 10) {
                cont++;
            }
        }
    }
    
    printf("A matriz possui %d valores maiores que 10.\n", cont);
    return 0;
}