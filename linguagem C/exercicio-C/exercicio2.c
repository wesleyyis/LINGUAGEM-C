#include <stdio.h>

int main()
{
    int v1[10];
    int i, pares = 0;
    
    for(i = 0; i < 10; i++){
        printf("Digite um numero: ");
        scanf("%d", &v1[i]);
    
        if(v1[i] % 2 == 0){
            pares++;
        }
    }

    printf("Quantidade de pares: %d\n", pares);
     
    return 0;
}