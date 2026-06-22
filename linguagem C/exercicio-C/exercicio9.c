#include <stdio.h> 
 
  
 
int main() { 
 
  
 
    int v[100]; 
 
    int numero = 1; 
 
    int i = 0; 
 
  
 
    while(i < 100) { 
 
  
 
        if(numero % 7 != 0 && numero % 10 != 7) { 
 
  
 
            v[i] = numero; 
 
            i++; 
 
        } 
 
  
 
        numero++; 
 
    } 
 
  
 
    for(i = 0; i < 100; i++) { 
 
        printf("%d ", v[i]); 
 
    } 
 
  
 
    return 0; 
 
}