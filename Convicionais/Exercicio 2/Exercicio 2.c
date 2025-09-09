#include <stdio.h>
#include <stdlib.h>
/*Exercicio 2, pagina 62*/
int main (){
	float n1,n2,n3, media;
	printf ("Digite sua nota:\n");
	scanf ("%f %f %f", &n1,&n2,&n3);
	media = (n1+n2+n3)/3;
	printf ("Sua media e:%.2f\n", media);
	if (media<3) {
		printf ("Reprovado");
	}
	if (media<7){
		printf ("Exame");
	}
	else {
		printf("Aprovado");
	}
}
