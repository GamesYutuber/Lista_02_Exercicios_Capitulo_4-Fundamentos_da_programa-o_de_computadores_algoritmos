#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de salario 2000 ===\n");

        float sal;

        printf("Digite seu salario: ");
        scanf(" %f", &sal);

        if (sal < 300) {
            printf("Seu salario (Com aumento de 15%%): %.2f\n", (sal * 0.15) + sal);
        } else if (sal < 600) {
            printf("Seu salario (Com aumento de 10%%): %.2f\n", (sal * 0.10) + sal);
        } else if (sal < 900) {
            printf("Seu salario (Com aumento de 5%%): %.2f\n", (sal * 0.05) + sal);
        } else {
            printf("Seu salario (Sem aumento): %.2f\n", sal);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}