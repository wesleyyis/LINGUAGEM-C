#include <stdio.h>
int main() {
    int mat[5][5], l, c, x, achou = 0, lin_f, col_f;
    
    printf("Digite os elementos da matriz 5x5:\n");
    for (l = 0; l < 5; l++) {
        for (c = 0; c < 5; c++) {
            printf("Matriz[%d][%d]: ", l, c);
            scanf("%d", &mat[l][c]);
        }
    }
    
    printf("Digite o valor X a ser pesquisado: ");
    scanf("%d", &x);
    
    for (l = 0; l < 5; l++) {
        for (c = 0; c < 5; c++) {
            if (mat[l][c] == x) {
                achou = 1;
                lin_f = l;
                col_f = c;
            }
        }
    }
    
    if (achou == 1) {
        printf("Valor encontrado na linha %d, coluna %d.\n", lin_f, col_f);
    } else {
        printf("nao encontrado\n");
    }
    return 0;
}