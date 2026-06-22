#include <stdio.h>
int main() {
    int mat[3][3], array[3] = {0, 0, 0}, l, c;
    
    printf("Digite os elementos da matriz 3x3:\n");
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 3; c++) {
            printf("Matriz[%d][%d]: ", l, c);
            scanf("%d", &mat[l][c]);
        }
    }
    
    for (c = 0; c < 3; c++) {
        for (l = 0; l < 3; l++) {
            array[c] = array[c] + mat[l][c];
        }
    }
    
    printf("\nArray unidimensional gerado:\n");
    for (c = 0; c < 3; c++) {
        printf("%d ", array[c]);
    }
    printf("\n");
    return 0;
}