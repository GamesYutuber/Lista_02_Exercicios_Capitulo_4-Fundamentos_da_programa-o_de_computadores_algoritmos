#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float sal;

    do {
        system("cls");

        printf("=== Calculadora de salario 2000 ===\n");

        printf("Digite o salario atual: ");
        scanf(" %f", &sal);

        if (sal < 300) {
            printf("O aumento do salario e 35%%, o novo salario e: %.2f\n", (sal * 0.35) + sal);
        } else {
            printf("O aumento do salario e 15%%, o novo salario e: %.2f\n", (sal * 0.15) + sal);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}