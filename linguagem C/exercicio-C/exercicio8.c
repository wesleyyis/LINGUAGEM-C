#include <stdio.h> 
 
  
 
int main() 
 
{ 
 
int A[10], B [10],i,c[10]; 
 
  
 
     
 
for(i=0; i<10; i++) { 
 
printf("Digite os numeros de A : "); 
 
scanf("%d",&A[i]); 
 
} 
 
    	for(i=0; i<10; i++) { 
 
printf("Digite os numeros de B : "); 
 
scanf("%d",&B[i]); 
 
    } 
 
    	for(i=0; i<10; i++) { 
 
        c[i]=A[i]-B[i]; 
 
    	} 
 
        printf("\nVetor C (A - B):\n"); 
 
        for(i = 0; i < 10; i++) { 
 
        printf("c[%d] = %d\n", i, c[i]); 
 
    }     
 
   			return 0; 
 
}