#include <stdio.h>
/*Exercicio 10, pagina 146*/
int eh_primo(int n) {
    int i;
    if(n < 2) return 0;
    for(i = 2; i * i <= n; i++) {
        if(n % i == 0) return 0;
    }
    return 1;
}
int main() {
    int num, i;
    int soma_pares = 0, soma_primos = 0;
    
    printf("Digite 10 números:\n");
    for(i = 1; i <= 10; i++) {
        printf("Número %d: ", i);
        scanf("%d", &num);
        
        if(num % 2 == 0 && num > 0) {
            soma_pares += num;
        }
        
        if(eh_primo(num)) {
            soma_primos += num;
        }
    }
    printf("\nResultados:\n");
    printf("Soma dos pares: %d\n", soma_pares);
    printf("Soma dos primos: %d\n", soma_primos);
    return 0;
}
