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
        if (sal < 500) {
            printf("O novo salario e: %.2f\n", (sal * 0.30) + sal);
        } else {
            printf("Infelismente voce nao tem direito a aumento salarial.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}