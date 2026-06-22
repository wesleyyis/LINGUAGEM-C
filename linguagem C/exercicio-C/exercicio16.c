#include <stdio.h>
int main() {
    int mat[4][4], l, c, maior, lin_m = 0, col_m = 0;
    
    printf("Digite os elementos da matriz 4x4:\n");
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            printf("Matriz[%d][%d]: ", l, c);
            scanf("%d", &mat[l][c]);
        }
    }
    
    maior = mat[0][0];
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            if (mat[l][c] > maior) {
                maior = mat[l][c];
                lin_m = l;
                col_m = c;
            }
        }
    }
    
    printf("\nMatriz digitada:\n");
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            printf("%d\t", mat[l][c]);
        }
        printf("\n");
    }
    
    printf("\nO maior valor e %d na linha %d, coluna %d.\n", maior, lin_m, col_m);
    return 0;
}