#include<stdio.h>
int main(){
 
int v[6],c,somapar=0,qnt_impa=0;
    //leitura de 6 numeros inteiro
    printf("digite seis numeros inteiros \n");
    for (c=0;c<6;c++){
        printf("digite o %dº numero: ",c+1);
        scanf("%d", &v[c]);
        
    }
    //numero par e soma
    for(c=0;c<6;c++){
        if(v[c]%2 == 0){
            somapar= somapar + v[c];
             printf("o numero %d é par\n",v[c]);
        }
       
    }
    //numero impar e quantidade
    for(c=0;c<6;c++){
        if(v[c]%2!=0) {
            qnt_impa = qnt_impa + 1;
            printf("o numero %d é ímpar\n",v[c]);
        }
    }
    printf("a soma dos numeros pares é: %d\n",somapar);
    printf("a quantidade de numeros ímpares é: %d",qnt_impa);
return 0;
}