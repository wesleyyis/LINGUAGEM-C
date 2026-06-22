#include <stdio.h>
int main() {
    int mat[4][4], l, c;
    
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            mat[l][c] = l * c;
        }
    }
    
    printf("Matriz calculada:\n");
    for (l = 0; l < 4; l++) {
        for (c = 0; c < 4; c++) {
            printf("%d\t", mat[l][c]);
        }
        printf("\n");
    }
    return 0;
}