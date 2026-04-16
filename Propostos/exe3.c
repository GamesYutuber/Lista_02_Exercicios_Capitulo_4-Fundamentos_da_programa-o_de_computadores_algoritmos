#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float num1, num2;

    do {
        system("cls");

        printf("=== Menor Valor ===\n");

        printf("Digite o primeiro numero: ");
        scanf(" %f", &num1);
        printf("Digite o segundo numero: ");
        scanf(" %f", &num2);

        if (num1 < num2) {
            printf("O menor valor e: %.2f\n", num1);
        } else {
            printf("O menor valor e: %.2f\n", num2);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}