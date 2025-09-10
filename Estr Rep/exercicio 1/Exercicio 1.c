#include <stdio.h>
#include <stdlib.h>
/*Exercicio 1, pagina 117*/
int main(){
    float salario = 1000.0;  // Salário inicial em 2005
    float percentual = 1.5;  // Primeiro aumento em 2006: 1,5%
    int ano_atual;
    int ano;
    printf("Digite o ano atual: ");
    scanf("%d", &ano_atual);
    if (ano_atual < 2005) {
        printf("Erro: Funcionario foi contratado em 2005!\n");
        return 1;
    }   
    printf("\n=== EVOLUCAO SALARIAL ===\n");
    printf("2005: R$ %.2f (salario inicial)\n", salario);
    for (ano = 2006; ano <= ano_atual; ano++) {
        float aumento = salario * (percentual / 100.0);
        salario += aumento;
        
        printf("%d: R$ %.2f (aumento de %.1f%% = R$ %.2f)\n", 
               ano, salario, percentual, aumento);
        percentual *= 2;
    }    
    printf("\n=== RESULTADO FINAL ===\n");
    printf("Salario atual em %d: R$ %.2f\n", ano_atual, salario);
    float aumento_total = ((salario - 1000.0) / 1000.0) * 100;
    printf("Aumento total desde 2005: %.2f%%\n", aumento_total);
}
