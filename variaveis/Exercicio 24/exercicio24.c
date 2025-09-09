#include <stdio.h>
#include <stdlib.h>
/*Exercicio 24, pagina 49*/
int main (){
	float hora;
	int h, m, total;
	printf("que horas sao?\n");
	scanf ("%f", &hora);
	int parte_inteira = (int)hora;
	h=parte_inteira*60;
	float parte_fracionaria = hora - parte_inteira;
	m= parte_fracionaria*100;
	total= h + m;
	printf ("a conversao e:%d\n", total);
}
