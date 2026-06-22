#include <stdio.h>
int main() {
    int mat1[4][4], mat2[4][4], mat3[4][4], l, c;
    
    printf("Digite os elementos da Primeira Matriz 4x4:\n");
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            printf("Matriz1[%d][%d]: ", l, c);
            scanf("%d", &mat1[l][c]);
        }
    }
    
    printf("Digite os elementos da Segunda Matriz 4x4:\n");
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            printf("Matriz2[%d][%d]: ", l, c);
            scanf("%d", &mat2[l][c]);
        }
    }
    
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            if (mat1[l][c] > mat2[l][c]) {
                mat3[l][c] = mat1[l][c];
            } else {
                mat3[l][c] = mat2[l][c];
            }
        }
    }
    
    printf("\nTerceira Matriz (Maiores valores):\n");
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            printf("%d\t", mat3[l][c]);
        }
        printf("\n");
    }
    return 0;
}