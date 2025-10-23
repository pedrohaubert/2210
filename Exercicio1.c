#include <stdio.h>

/*
Exercício 1: Crie um procedimento que recebe um inteiro X por 
parâmetro e imprime os valores de 1 até X (inclusive).
*/

void procedimento(){
    int x;
    printf("Digite o valor de X: ");
    scanf("%d", &x);
    printf("Os valores de 1 até %d:\n", x);
    
    for (int i = 1; i <= x; i++) {
        printf("%d\n", i);
    }
}

int main() {
    procedimento();

    return 0;
}
