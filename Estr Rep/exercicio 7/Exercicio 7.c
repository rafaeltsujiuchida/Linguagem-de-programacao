#include <stdio.h>
/*Exercicio 7, pagina 123*/
int main(){
    int a = 0, b = 1, proximo;
    int i;
    printf("Sequência de Fibonacci (8 primeiros termos):\n");
    printf("%d - %d", a, b);
    for(i = 2; i < 8; i++){
        proximo = a + b;
        printf(" - %d", proximo);
        a = b;
        b = proximo;
    }   
    printf("\n");
}
