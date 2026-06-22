#include <stdio.h>

int main() 
{
    int v[10], c, j;

    for (c = 0; c < 10; c++) {
        printf("Digite 10 numeros: ");
        scanf("%d", &v[c]);
    }

    for (c = 0; c < 10; c++) {
        for (j = c + 1; j < 10 j++) {
            if (v[c] == v[j]) {
                printf("O numero %d se repete nas posicoes %d e %d\n", v[c], c, j);
            }
        }
    }

    return 0;
}