#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float x, y, z;

    do {
        system("cls");

        printf("=== Calculadora triangular ===\n");

        printf("Digite o valor de x:\n");
        scanf("%f", &x);

        printf("Digite o valor de y:\n");
        scanf("%f", &y);

        printf("Digite o valor de z:\n");
        scanf("%f", &z);

        if (x < y + z && y < x + z && z < x + y) {
            printf("Os valores formam um triangulo.\n");
        } else {
            printf("Os valores nao formam um triangulo.\n");
        }

        if (x == y && y == z) {
            printf("O triangulo e equilatero.\n");
        } else if (x == y || x == z || y == z) {
            printf("O triangulo e isosceles.\n");
        } else {
            printf("O triangulo e escaleno.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}