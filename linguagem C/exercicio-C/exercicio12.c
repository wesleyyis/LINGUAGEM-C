#include <stdio.h>
int main() {
    int v[10], c, i, j, atual;
    
    printf("Digite dez valores numericos:\n");
    for (c = 0; c < 10; c++) {
        printf("Digite o %dº numero: ", c + 1);
        scanf("%d", &atual);
        
        j = c - 1;
        while (j >= 0 && v[j] > atual) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = atual;
    }
    
    printf("\nValores em ordem crescente:\n");
    for (c = 0; c < 10; c++) {
        printf("%d ", v[c]);
    }
    printf("\n");
    return 0;
}