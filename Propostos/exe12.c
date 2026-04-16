#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de salario 3000 ===\n");

        float sal;

        printf("Digite seu salario: ");
        scanf(" %f", &sal);

        if (sal < 350) {
            sal = sal + 100;
            printf("Seu salario (Com bonificacao de 100): %.2f\n", sal);
        } else if (sal < 600) {
            sal = sal + 75;
            printf("Seu salario (Com bonificacao de 75): %.2f\n", sal);
        } else if (sal < 900) {
            sal = sal + 50;
            printf("Seu salario (Com bonificacao de 50): %.2f\n", sal);
        } else {
            sal = sal + 35;
            printf("Seu salario (Com bonificacao de 35): %.2f\n", sal);
        }

        sal = sal - (sal * 0.07);
        printf("Seu salario (Com imposto de 7%%): %.2f\n", sal);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}