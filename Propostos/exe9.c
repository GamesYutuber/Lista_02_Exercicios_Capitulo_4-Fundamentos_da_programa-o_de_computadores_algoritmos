#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float sal;

    do {
        system("cls");

        printf("=== Calculadora de credito especial ===\n");

        printf("Qual seu salario medio?\n");
        scanf(" %f", &sal);

        if (sal < 200) {
            printf("Voce tem direito a um credito de 10%% do seu salario, o valor do credito e: %.2f\n", sal * 0.10);
        } else if (sal <= 300) {
            printf("Voce tem direito a um credito de 20%% do seu salario, o valor do credito e: %.2f\n", sal * 0.20);
        } else if (sal <= 400) {
            printf("Voce tem direito a um credito de 25%% do seu salario, o valor do credito e: %.2f\n", sal * 0.25);
        } else {
            printf("Voce tem direito a um credito de 30%% do seu salario, o valor do credito e: %.2f\n", sal * 0.30);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}