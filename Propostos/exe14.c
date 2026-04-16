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
            printf("Seu salario (Com aumento de 50%%): %.2f\n", (sal * 0.50) + sal);
        } else if (sal < 500) {
            printf("Seu salario (Com aumento de 40%%): %.2f\n", (sal * 0.40) + sal);
        } else if (sal < 700) {
            printf("Seu salario (Com aumento de 30%%): %.2f\n", (sal * 0.30) + sal);
        } else if (sal < 800) {
            printf("Seu salario (Com aumento de 20%%): %.2f\n", (sal * 0.20) + sal);
        } else if (sal < 1000) {
            printf("Seu salario (Com aumento de 10%%): %.2f\n", (sal * 0.10) + sal);
        } else {
            printf("Seu salario (Com aumento de 5%%): %.2f\n", (sal * 0.05) + sal);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}