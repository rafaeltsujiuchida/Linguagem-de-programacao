#include <stdio.h>
/*Exercicio 7, pagina 146*/
int main() {
    int idade, i;
    float altura, peso;
    int acima_50 = 0, entre_10_20 = 0, abaixo_40kg = 0;
    float soma_alturas = 0.0;
    for(i = 1; i <= 5; i++) {
        printf("Pessoa %d:\n", i);
        printf("Idade: ");
        scanf("%d", &idade);
        printf("Altura (m): ");
        scanf("%f", &altura);
        printf("Peso (kg): ");
        scanf("%f", &peso);
        printf("\n");
        
        if(idade > 50) acima_50++;
        
        if(idade >= 10 && idade <= 20) {
            entre_10_20++;
            soma_alturas += altura;
        }
        
        if(peso < 40.0) abaixo_40kg++;
    }
    printf("=== RESULTADOS ===\n");
    printf("Pessoas > 50 anos: %d\n", acima_50);
    if(entre_10_20 > 0) {
        printf("Media alturas (10-20 anos): %.2f m\n", soma_alturas / entre_10_20);
    } else {
        printf("Media alturas (10-20 anos): Nenhuma pessoa nesta faixa\n");
    }
    printf("Porcentagem < 40kg: %.1f%%\n", (abaixo_40kg / 5.0) * 100);
    return 0;
}
