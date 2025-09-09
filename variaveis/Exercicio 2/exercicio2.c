#include <stdio.h>
#include <stdlib.h>
/* Exercicio 2, pagina 36*/
int main (){
	int n1, n2, n3, media;
	printf ("digite suas notas\n");
	scanf (" %d %d %d", &n1,&n2,&n3);
	media=(n1+n2+n3)/3;
	printf("sua media:%d", media);
}
