#include <stdio.h>
/*exercicio 3, pagina 146*/
int main() {
    int idade, i;
    int f1=0, f2=0, f3=0, f4=0, f5=0;  // Contadores das faixas
    printf("Digite a idade de 8 pessoas:\n");
    for(i = 1; i <= 8; i++) {
        printf("Pessoa %d: ", i);
        scanf("%d", &idade);
        if(idade <= 15) f1++;
        else if(idade <= 30) f2++;
        else if(idade <= 45) f3++;
        else if(idade <= 60) f4++;
        else f5++;
    }  
    printf("\n=== RESULTADOS ===\n");
    printf("a) Pessoas por faixa:\n");
    printf("   Ate 15 anos: %d\n", f1);
    printf("   16 a 30 anos: %d\n", f2);
    printf("   31 a 45 anos: %d\n", f3);
    printf("   46 a 60 anos: %d\n", f4);
    printf("   Acima de 60: %d\n", f5);
    printf("b) Primeira faixa (=15): %.1f%%\n", (f1 * 100.0) / 8);  
    printf("c) Ultima faixa (>60): %.1f%%\n", (f5 * 100.0) / 8);
    return 0;
}
