#include <stdio.h>
/*Exercicio 1, pagina 146*/
int main() {
    float grupos[5][4];
    float todos[20];
    int i, j, k;
    float temp;
    for(i = 0; i < 5; i++) {
        printf("Grupo %d - Digite A, B, C, D:\n", i + 1);
        for(j = 0; j < 4; j++) {
            scanf("%f", &grupos[i][j]);
        }
    }
    printf("\n=== ORDEM LIDA ===\n");
    for(i = 0; i < 5; i++) {
        printf("Grupo %d: ", i + 1);
        for(j = 0; j < 4; j++) {
            printf("%.2f ", grupos[i][j]);
        }
        printf("\n");
    }
    k = 0;
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 4; j++) {
            todos[k++] = grupos[i][j];
        }
    }
    for(i = 0; i < 19; i++) {
        for(j = 0; j < 19 - i; j++) {
            if(todos[j] > todos[j + 1]) {
                temp = todos[j];
                todos[j] = todos[j + 1];
                todos[j + 1] = temp;
            }
        }
    }
    printf("\n=== ORDEM CRESCENTE ===\n");
    for(i = 0; i < 20; i++) {
        printf("%.2f ", todos[i]);
        if((i + 1) % 5 == 0) printf("\n");
    }
    printf("\n=== ORDEM DECRESCENTE ===\n");
    for(i = 19; i >= 0; i--) {
        printf("%.2f ", todos[i]);
        if((20 - i) % 5 == 0) printf("\n");
    }
    return 0;
}
