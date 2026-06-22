#include <stdio.h>
int main() {
    float mat[3][6], soma_col_impar = 0, soma_2_4 = 0, media_2_4;
    int l, c;
    
    printf("Digite os elementos reais da matriz 3x6:\n");
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 6; c++) {
            printf("Matriz[%d][%d]: ", l, c);
            scanf("%f", &mat[l][c]);
        }
    }
    
    for (c = 1; c < 6; c = c + 2) {
        for (l = 0; l < 3; l++) {
            soma_col_impar = soma_col_impar + mat[l][c];
        }
    }
    
    for (l = 0; l < 3; l++) {
        soma_2_4 = soma_2_4 + mat[l][1] + mat[l][3];
    }
    media_2_4 = soma_2_4 / 6.0;
    
    for (l = 0; l < 3; l++) {
        mat[l][5] = mat[l][0] + mat[l][1];
    }
    
    printf("\nSoma das colunas impares: %.2f\n", soma_col_impar);
    printf("Media da 2ª e 4ª colunas: %.2f\n", media_2_4);
    
    printf("\nMatriz Modificada:\n");
    for (l = 0; l < 3; l++) {
        for (c = 0; c < 6; c++) {
            printf("%.2f\t", mat[l][c]);
        }
        printf("\n");
    }
    return 0;
}