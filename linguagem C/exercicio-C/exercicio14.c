#include <stdio.h>
int main() {
    int mat[5][5], l, c;
    
    for (l = 0; l < 5; l++) {
        for (c = 0; c < 5; c++) {
            if (l == c) {
                mat[l][c] = 1;
            } else {
                mat[l][c] = 0;
            }
        }
    }
    
    printf("Matriz obtida:\n");
    for (l = 0; l < 5; l++) {
        for (c = 0; c < 5; c++) {
            printf("%d ", mat[l][c]);
        }
        printf("\n");
    }
    return 0;
}