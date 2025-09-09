#include <stdio.h>
/*exercicio23, pagina 49*/
int main() {
    float numero;
    printf("Digite um numero real: ");
    scanf("%f", &numero);
    int parte_inteira = (int)numero;
    float parte_fracionaria = numero - parte_inteira;
    if (parte_fracionaria < 0) {
        parte_fracionaria = -parte_fracionaria;
    }
    if (parte_fracionaria < 0.000001) {
        parte_fracionaria = 0.0;
    }
    int arredondado = parte_inteira;
    if (numero >= 0) {
        if (parte_fracionaria >= 0.5)
            arredondado = parte_inteira + 1;
    } else {
        if (parte_fracionaria >= 0.5)
            arredondado = parte_inteira - 1;
    }
    printf("Numero digitado: %.6f\n", numero);
    printf("Parte inteira: %d\n", parte_inteira);
    printf("Parte fracionaria: %.6f\n", parte_fracionaria);
    printf("Arredondado: %d\n", arredondado);
}
