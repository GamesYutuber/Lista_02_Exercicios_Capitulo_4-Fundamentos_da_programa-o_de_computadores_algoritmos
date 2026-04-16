#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadore de preço de produto ===\n");

        float pr;

        printf("Digite o preco inicial do produto: ");
        scanf(" %f", &pr);

        if (pr < 30) {
            printf("O preco com aumento do produto (Sem desconto): %.2f\n", pr);
        } else if (pr < 100) {
            pr = pr - (pr * 0.1);
            printf("O preco com aumento do produto (Com desconto de 10%%): %.2f\n", pr);
        } else {
            pr = pr - (pr * 0.15);
            printf("O preco com aumento do produto (Com desconto de 15%%): %.2f\n", pr);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}