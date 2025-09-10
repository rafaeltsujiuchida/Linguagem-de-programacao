#include <stdio.h>
/*Exercicio 2, pagina 118*/
int main(){
    int n, i;
    double e = 1.0;
    double fatorial = 1.0;
    printf("Digite o valor de N: ");
    scanf("%d", &n); 
    if (n < 0) {
        printf("N deve ser positivo!\n");
        return 1;
    }
    for (i = 1; i <= n; i++) {
        fatorial *= i;
        e += 1.0 / fatorial;
    }   
    printf("E = %.10f\n", e);
}
