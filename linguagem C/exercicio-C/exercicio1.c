#include <stdio.h>
#include <math.h>

int main()
{
    float  v1 [10], v2 [10];
    int c;
    for(c=0;c<10;c++)
    {
        printf("\nDigite um numero: ");
        scanf("%f",&v1[c]);
        v2[c]= v1[c] * v1[c];
        
    }
    
        printf("\nVetor original:\n");
        for(c=0;c<10;c++){
        printf("%.2f\t", v1[c]);
        }
        printf("\nVetro ao quadrado:\n");
         for(c=0;c<10;c++){
             printf("%.2f\t", v2[c]);
         }
         
        
    

    return 0;
}