#include <stdio.h>
/*Exercicio 5, pagina 146*/
int main() {
    int n, i;
    for(n = 1; n <= 10; n++) {
        printf("TABUADA DO %d:\n", n);
        for(i = 1; i <= 10; i++) {
            printf("%d × %d = %d\n", n, i, n * i);
        }
        printf("\n");
    }
    return 0;
}
