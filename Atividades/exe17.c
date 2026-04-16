#include <Windows.h>
#include <stdio.h>
#include <math.h>

int main() {
    
    char resposta;
    float a, b, c;
    do {
        system("cls");

        printf("=== Calculadora de segundo grau ===\n");
        //ax2 + bx + c = 0

        printf("Digite o valor de a:\n");
        scanf("%f", &a);

        printf("Digite o valor de b:\n");
        scanf("%f", &b);

        printf("Digite o valor de c:\n");
        scanf("%f", &c);

        if (a == 0) {
            printf("O valor de a deve ser diferente de zero para ser uma equacao de segundo grau.\n");
        } else {
            float delta = b * b - 4 * a * c;

            if (delta < 0) {
                printf("A equacao nao possui raizes reais.\n");
            } else if (delta == 0) {
                float raiz = -b / (2 * a);
                printf("A equacao possui uma raiz real: %.2f\n", raiz);
            } else {
                float raiz1 = (-b + sqrt(delta)) / (2 * a);
                float raiz2 = (-b - sqrt(delta)) / (2 * a);
                printf("A equacao possui duas raizes reais: %.2f e %.2f\n", raiz1, raiz2);
            }
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}