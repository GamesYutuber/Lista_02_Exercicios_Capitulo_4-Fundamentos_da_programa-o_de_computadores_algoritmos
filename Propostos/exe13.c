#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        float pr;

        printf("=== Calculadora de preco de produto ===\n");

        printf("Digite o preco inicial do produto: ");
        scanf(" %f", &pr);

        if (pr < 50) {
            pr = pr + (pr * 0.05);
            printf("O preco com aumento do produto (Com aumento de 5%%): %.2f\n", pr);
        } else if (pr <= 100) {
            pr = pr + (pr * 0.10);
            printf("O preco com aumento do produto (Com aumento de 10%%): %.2f\n", pr);
        } else {
            pr = pr + (pr * 0.15);
            printf("O preco com aumento do produto (Com aumento de 15%%): %.2f\n", pr);
        }

        if (pr < 80) {
            printf("O produto esta classificado como: barato.");
        } else if (pr <= 120) {
            printf("O produto esta classificado como: normal.");
        } else if (pr <= 200) {
            printf("O produto esta classificado como: caro.");
        } else {
            printf("O produto esta classificado como: muito caro.");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}