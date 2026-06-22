#include <stdio.h>

int main()
{
	int v[15],c,soma=0;
	float media;

	printf("Digite 15 notas:\n");
	for(c=0; c<15; c++) {
		printf("Digite o %dº: ",c + 1);
		scanf("%d",&v[c]);
        soma = soma + v[c];
	}


	media = soma / 15.0f;

	printf("a media das notas são: %.2f\n", media );

	return 0;
}