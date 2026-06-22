#include <stdio.h>
 
int main() {
 
int v[2], c, i;
int repetido;
 
printf("Digite dois numeros diferentes:\n");
 
for(c = 0; c < 2; c++) {
 
do {
 
repetido = 0;
 
printf("Digite o %d numero: ", c + 1);
scanf("%d", &v[c]);
 
for(i = 0; i < c; i++) {
 
if(v[c] == v[i]) {
repetido = 1;
printf("Numero repetido! Digite outro.\n");
}
 
}
 
} while(repetido == 1);
 
}
 
printf("\nNumeros digitados:\n");
 
for(c = 0; c < 2; c++) {
printf("%d ", v[c]);
}
 
return 0;
}