#include <stdio.h>
/*Exercicio 23, pagina 141*/
int main(){
    float sal, qtd, tipo, valor_kw, gasto, acresc;
    float total, tot_geral, qtd_cons;
    tot_geral = 0;
    qtd_cons = 0;
    printf("Digite o salario minimo: ");
    scanf("%f", &sal);
    printf("Digite a quantidade de quilowatts: ");
    scanf("%f", &qtd);
    valor_kw = sal / 8;
    while(qtd != 0){
        gasto = qtd * valor_kw;
        printf("Digite o tipo (1-Residencial, 2-Comercial, 3-Industrial): ");
        scanf("%f", &tipo);
        
        if(tipo == 1){
            acresc = gasto * 5 / 100;
        }
        else if(tipo == 2){
            acresc = gasto * 10 / 100;
        }
        else if(tipo == 3){
            acresc = gasto * 15 / 100;
        }
        total = gasto + acresc;
        tot_geral = tot_geral + total;
        
        if(total >= 500 && total <= 1000){
            qtd_cons = qtd_cons + 1;
        }
        printf("Gasto: %.2f\n", gasto);
        printf("Acrescimo: %.2f\n", acresc);
        printf("Total: %.2f\n", total);
        printf("Digite a quantidade de quilowatts (0 para sair): ");
        scanf("%f", &qtd);
    }
    printf("Total geral: %.2f\n", tot_geral);
    printf("Quantidade de consumidores entre 500 e 1000: %.0f\n", qtd_cons);
    return 0;
}
