#include <stdio.h>

int main() {
    float salario_base;
    int tempo_servico;
    float imposto = 0.0, gratificacao = 0.0;
    char categoria;
    printf("=== CALCULO DE SALARIO LIQUIDO ===\n\n");
    printf("Digite o salario base: R$ ");
    scanf("%f", &salario_base);
    printf("Digite o tempo de servico (em anos): ");
    scanf("%d", &tempo_servico);
    if (salario_base < 200.00) {
        imposto = 0.0; // isento
        printf("Imposto: isento\n");
    } else if (salario_base >= 200.00 && salario_base < 450.00) {
        imposto = salario_base * 0.03; // 3%
        printf("Imposto: 3%% = R$ %.2f\n", imposto);
    } else if (salario_base >= 450.00 && salario_base < 700.00) {
        imposto = salario_base * 0.08; // 8%
        printf("Imposto: 8%% = R$ %.2f\n", imposto);
    } else { // >= 700.00
        imposto = salario_base * 0.12; // 12%
        printf("Imposto: 12%% = R$ %.2f\n", imposto);
    }
    if (salario_base > 500.00) {
        if (tempo_servico <= 3) {
            gratificacao = 20.0;
        } else if (tempo_servico > 3 && tempo_servico <= 6) {
            gratificacao = 30.0;
        } else { // mais de 6 anos
            gratificacao = 35.0;
        }
    } else { // salário até R$ 500,00
        if (tempo_servico <= 3) {
            gratificacao = 23.0;
        } else if (tempo_servico > 3 && tempo_servico <= 6) {
            gratificacao = 35.0;
        } else { // mais de 6 anos
            gratificacao = 33.0;
        }
    }
    printf("Gratificacao: R$ %.2f\n", gratificacao);
    float salario_liquido = salario_base - imposto + gratificacao;
    if (salario_liquido <= 350.00) {
        categoria = 'A';
    } else if (salario_liquido > 350.00 && salario_liquido <= 600.00) {
        categoria = 'B';
    } else { // > 600.00
        categoria = 'C';
    }
    printf("\n=== RESULTADOS ===\n");
    printf("Salario Base: R$ %.2f\n", salario_base);
    printf("Tempo de Servico: %d anos\n", tempo_servico);
    printf("Imposto descontado: R$ %.2f\n", imposto);
    printf("Gratificacao: R$ %.2f\n", gratificacao);
    printf("Salario Liquido: R$ %.2f\n", salario_liquido);
    printf("Categoria: %c\n", categoria);
}
