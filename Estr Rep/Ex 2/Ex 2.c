#include <stdio.h>
/*Exercicio 2, pagina 146*/
int main() {
    int numero, i, resultado;
    printf("Digite um número: ");
    scanf("%d", &numero);
    printf("\n=== TABUADA DO %d ===\n", numero);
    for(i = 0; i <= 10; i++) {
        resultado = numero * i;
        printf("%d × %d = %d\n", numero, i, resultado);
    }
    return 0;
}
