#include <stdio.h>
#include <stdlib.h>
/*Exercicio 21, pagina 92*/
int main(){
    float preco;
    int cod;
    
    printf("Informe o preco e codigo do produto\n");
    scanf("%f %d", &preco, &cod);
    
    if (cod == 1){
        printf("Procedencia: Sul\n");
    }
    else if (cod == 2){
        printf("Procedencia: Norte\n");
    }
    else if (cod == 3){
        printf("Procedencia: Leste\n");
    }
    else if (cod == 4){
        printf("Procedencia: Oeste\n");
    }
    else if (cod == 5 || cod == 6){
        printf("Procedencia: Nordeste\n");
    }
    else if (cod == 7 || cod == 8 || cod == 9){
        printf("Procedencia: Sudeste\n");
    }
    else if (cod>=10 && cod<=20){
    	printf("Procedencia: Centro Oeste\n");
	}
	else if (cod>=21 && cod<=30){
    	printf("Procedencia: Nordeste\n");
	}
    else {
        printf("Codigo invalido!\n");
    }
}
