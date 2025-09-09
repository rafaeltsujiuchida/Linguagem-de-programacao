#include <stdio.h>
#include <stdlib.h>
/*exercicio 4, pagina 39*/
int main (){
	float salario, aumento;
	printf("digite seu salario para descobrir o novo\n");
	scanf("%f", &salario);
	aumento=salario*25/100;
	salario=salario+aumento;
	printf("seu novo salario:%.2f", salario);
}
