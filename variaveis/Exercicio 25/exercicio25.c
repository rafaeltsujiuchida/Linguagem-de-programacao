#include <stdio.h>
#include <stdlib.h>
/*Exercicio 25, pagina 50*/
int main (){
	float e, i, qtd;
	printf("Qual o custo do espetaculo e do ingresso?\n");
	scanf ("%f %f", &e,&i);
	qtd = e/i;
	printf("a quantidade de ingressos a ser vendido devem ser:%.2f\n", qtd);
}
