#include <stdio.h>
/*Exercicio 12, pagina 72*/
int main() {
    int codigo;
    float salario, aumento = 0, novo_salario;
    char cargo[20];
    printf("Digite o codigo do cargo (1 a 5): ");
    scanf("%d", &codigo);
    printf("Digite o salario atual: ");
    scanf(" %f", &salario);
    switch(codigo) {
        case 1:
            sprintf(cargo, "Escriturario");
            aumento = salario * 0.50;
            break;
        case 2:
            sprintf(cargo, "Secretario");
            aumento = salario * 0.35;
            break;
        case 3:
            sprintf(cargo, "Caixa");
            aumento = salario * 0.20;
            break;
        case 4:
            sprintf(cargo, "Gerente");
            aumento = salario * 0.10;
            break;
        case 5:
            sprintf(cargo, "Diretor");
            aumento = 0;
            break;
        default:
            printf("Codigo invalido!\n");
            return 1;
    }
    novo_salario = salario + aumento;
    printf("Cargo: %s\n", cargo);
    if (codigo != 5) {
        printf("Valor do aumento: R$ %.2f\n", aumento);
    } else {
        printf("Nao ha aumento para este cargo.\n");
    }
    printf("Novo salario: R$ %.2f\n", novo_salario);
}

