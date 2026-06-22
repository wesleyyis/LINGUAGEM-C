int main()
{
int v[10],c;
 
 
for(c=0; c<10; c++) {
printf("Digite 10 numeros: ");
scanf("%d",&v[c]);
}
for(c=0; c<10; c++){
    if(v[c] < 0){
    v[c] = 0 ;
     
    }
}
    printf("\nVetor final (com zeros no lugar dos negativos):\n");
    for (c = 0; c < 10; c++) {
        printf("Posicao [%d] = %d\n", c, v[c]);
    }
   			return 0;
}