/******************************************************************************
1. Exercício de Matriz: Multiplicação por Escalar Escreva um programa em C que declare uma matriz de inteiros de tamanho 3 x 3:
1. Preencha a matriz com valores digitados pelo usuário. 
2. Solicite que o usuário digite um valor inteiro K que servirá como fator multiplicador (escalar). 
3. Multiplique cada elemento da matriz por esse fator. 
4. Exiba a matriz resultante na tela de forma organizada (com linhas e colunas alinhadas). 

wesley jesus - 15947
*******************************************************************************/
#include <stdio.h>

int main()
{
    //leitura da matriz e do valor de K
    int l,c,k, m[3][3],resul[3][3];
    for(l=0;l<3;l++)
    {
        for(c=0;c<3;c++)
        {
            printf("digite o %dº e %dº numero: \n",l + 1,c + 1);
            scanf("%d", &m[l][c]);
        }
    }
    //multiplicação da matriz por K
    printf("digite um valor inteiro para K:\n ");
    scanf("%d",&k);
    
    for(l=0;l<3;l++)
    {
        for(c=0;c<3;c++)
        {
            resul[l][c] = k * m[l][c];
            
        }
    }
    //exibição da matriz
    for(l=0;l<3;l++)
    {
        for(c=0;c<3;c++)
        {
            printf("%4d", resul[l][c]);
        }
        printf("\n");
    }
    
    return 0;
}