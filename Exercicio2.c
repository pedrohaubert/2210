#include <stdio.h>

/*

Exercício 2: Crie uma função que recebe 3 notas por parâmetro e retorna 
o conceito atingido pela média aritmética das notas. Os conceitos são:
- entre 0.0 e 4.0 (inclusive): conceito 'D’
- entre 4.0 (não incluído) e 7.0 (inclusive): conceito 'C’
- entre 7.0 (não incluído) e 9.0 (inclusive): conceito 'B’
- entre 9.0 (não incluído) e 10.0 (inclusive): conceito 'A'
Caso alguma das notas digitadas seja negativa, retorne o caractere 'E'

*/

float media(float nota1, float nota2, float nota3){
    return (nota1 + nota2 + nota3) / 3;
    
}

int main() {
    
    float a, b, c;
    printf("Digite a primeira nota: ");
    scanf("%f", &a);
    
    printf("Digite a segunda nota: ");
    scanf("%f", &b);
    
    printf("Digite a terceira nota: ");
    scanf("%f", &c);
    
    float med = media(a, b, c);
    printf("%.2f\n", med);

    return 0;
}
