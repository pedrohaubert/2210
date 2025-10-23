#include <stdio.h>

/*Exercício 3: Crie uma função que recebe um inteiro por parâmetro e 
retorna verdadeiro (1) caso seja um valor primo e falso (0) caso contrário. 
Caso o parâmetro seja negativo o método deve retornar falso (0). */

int primoValida(int numero) {
    if (numero <= 1) return 0;

    for (int i = 2; i * i <= numero; i++) {
        if (numero % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int numero;

    printf("Digite um número inteiro: ");
    scanf("%d", &numero);

    printf("%d\n", primoValida(numero));

    return 0;
}
