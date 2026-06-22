#include <stdio.h>

int main()
{   int v [2];
    int maior;
    int menor;
    int pos_maior ,pos_menor;
    int i;
    
    for(i=0;i<2;i++)
    {
    printf("Digite o %d numero:", i );
    scanf("%d " ,&v[i] );
    }
    maior = menor = v[0];
    pos_maior = pos_menor = 0;
    
     for(i = 1; i < 10; i++) {
        if(v[i] > maior) {
            maior = v[i];
            pos_maior = i;
        }
         if(v[i] < menor) {
            menor = v[i];
            pos_menor = i;
         }
     }
       
         printf("O maior valor é %d e está na posição %d\n", maior, pos_maior);
         printf("O menor valor é %d e está na posição %d\n", menor, pos_menor);

     
         
        
    return 0;
}