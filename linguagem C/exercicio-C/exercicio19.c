#include <stdio.h>
int main() {
    int mat[3][3], l, c, soma = 0;
    
    printf("Digite os elementos da matriz 3x3:\n");
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 3; c++) {
            printf("Matriz[%d][%d]: ", l, c);
            scanf("%d", &mat[l][c]);
        }
    }
    
    for (l = 0; l < 3; l++) {
        soma = soma + mat[l][l];
    }
    
    printf("A soma dos elementos da diagonal principal e: %d\n", soma);
    return 0;
}