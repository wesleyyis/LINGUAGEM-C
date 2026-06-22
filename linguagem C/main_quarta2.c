/******************************************************************************
2. Exercício de Struct: Cadastro de Produtos 
Crie um programa que gerencie um pequeno estoque de uma loja de informática usando struct. 
1. Defina uma struct chamada Produto com os seguintes campos: o Código (int) o Descrição (char[50])
o Quantidade em Estoque (int) o Preço Unitário (float)
2. No programa principal, crie um vetor dessa struct com capacidade para armazenar 3 produtos. 
3. Receba os dados dos produtos via teclado. 
4. Ao final, o programa deve exibir uma tabela com todos os produtos cadastrados
e o valor total em estoque de cada item (calculado como $Quantidade x 
Preço$). 

wesley jesus - 15947

*******************************************************************************/

#include <stdio.h>


struct produto
{
    int codigo;
    char descricao[50];
    int qnt_estoq;
    float preco_uni;
    
};
    

int main()
//leitura dos dados dos produtos
{
    struct produto v[3];
    int i, j;
    float vtotal=0;

    
    for(i = 0; i < 3; i++)
    {   
        
   
        
        printf("digite o codigo do %dº produto: ", i + 1);
        scanf("%d",&v[i].codigo);
   
        printf("digite a descricao do %dº produto: ", i + 1);
        scanf("%s",&v[i].descricao);
        
        printf("digite a quantidade do %dº produto: ", i + 1);
        scanf("%d",&v[i].qnt_estoq);
        
        printf("digite o preço do %dº produto: ", i + 1);
        scanf("%f",&v[i].preco_uni);
        
    }
    //exibição da tabela de produtos
    printf("\n-------TABELA DE PRODUTOS--------\n");
    printf("\n");
    
    for(i=0;i<3;i++)
    {
        vtotal = v[i].qnt_estoq * v[i].preco_uni; 
         printf("\ncodigo: %d | descricao: %s | estoque: %d | preço: %.2f | valor total em estoque: %.2f\n ", v[i].codigo, v[i].descricao, v[i].qnt_estoq, v[i].preco_uni, vtotal );
        
    }
    
    
    
   return 0; 
}