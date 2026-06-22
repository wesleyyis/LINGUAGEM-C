/******************************************************************************
Exercício de Modularização: Calculadora Estatística 
Crie um programa que receba as notas de 6 alunos e faça análises estatísticas utilizando funções separadas. 
O seu programa deve conter obrigatoriamente: 
1. Uma função para ler as notas e armazená-las em um vetor. 
2. Uma função que receba o vetor de notas e retorne a média aritmética da turma. 
3. Uma função que receba o vetor de notas e retorne a maior nota cadastrada. 
4. O main deve apenas coordenar as chamadas das funções e exibir os resultados formatados com duas casas decimais.

wesley jesus - 15947

*******************************************************************************/
#include <stdio.h>
#define tamanho 6
//função para ler as notas e armazená-las em um vetor
void lernota(float v[], int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("digite a %dª nota: ", i + 1);
        scanf("%f", &v[i]);
    }
}
//função que receba o vetor de notas e retorne a média aritmética da turma
float media(float v[], int n )
{
    float soma=0;
    int i;
    for(i=0;i<n;i++)
    {
        soma = soma + v[i];
    }
    return soma / n;
}

float m(float v[], int n)
{
    int i;
    float maiornota = 0;
    for(i=0;i<n;i++)
    {
        if(v[i] > maiornota)
        {
            maiornota = v[i];
        }
    }
    return maiornota;
}
//exibição das funções 
int main()
{
    float maior, resul, nota[tamanho];
    
    lernota(nota,tamanho);
    resul = media(nota,tamanho);
    maior = m(nota,tamanho);
    
    printf("a media de notas e: %.2f\n", resul);
    printf("a maior nota e: %.2f\n",maior);


    return 0;
}