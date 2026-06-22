#include <stdio.h>

int main(){
    int v[6];
    int pares = 0;
    int c;
    
    for(c=0;c<6;c++){
        printf("digite numeros pares: ");
        scanf("%d", &v[c]);
        
        
    }
    for (c = 5; c >= 0; c--){
        printf("%d\n", v[c]);
    }
    
    
    return 0;
}