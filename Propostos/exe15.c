#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de investimentos ===\n");

        float inv;
        int tip;

        printf("Digite o valor do investimento: ");
        scanf(" %f", &inv);

        printf("Tipos de investimento:\n1 - Poupanca\n2 - Fundo de renda fixa\n");
        printf("Digite o tipo de investimento (1, 2): ");
        scanf(" %d", &tip);

        if (tip == 1) {
            inv = inv + (inv * 0.03);
            printf("Valor do investimento (Com rendimento de 3%%): %.2f\n", inv);
        } else if (tip == 2) {
            inv = inv + (inv * 0.04);
            printf("Valor do investimento (Com rendimento de 4%%): %.2f\n", inv);
        } else {
            printf("Tipo de investimento invalido.");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}