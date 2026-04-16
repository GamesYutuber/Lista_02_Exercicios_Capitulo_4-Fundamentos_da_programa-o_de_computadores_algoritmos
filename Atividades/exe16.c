#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float pr, vmm;

    do {
        system("cls");

        printf("=== Calculadora de preco 2000 ===\n");

        printf("Digite o preco do produto:\n");
       scanf("%f", &pr);

        printf("Digite a venda media mensal:\n");
        scanf("%f", &vmm);

        if (vmm < 500 && pr < 30) {
            pr = pr + (pr * 0.1);
        } else if (vmm <= 1200 && pr <= 80) {
            pr = pr + (pr * 0.15);
        } else if (vmm >= 1200 && pr >= 80){
            pr = pr - (pr * 0.2);
        }

        printf("O preco final do produto e: %.2f\n", pr);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);
    
    } while (resposta == 's' || resposta == 'S');

    return 0;
}