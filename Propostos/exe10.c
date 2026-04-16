#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        float cust, imp, dist;

        printf("=== Calculador Veicular ===\n");

        printf("Digite o custo do veiculo: ");
        scanf("%f", &cust);

        if (cust < 12000) {
            dist = cust * 0.05;
            imp = 0;
        } else if (cust <= 25000) {
            dist = cust * 0.10;
            imp = cust * 0.15;
        } else {
            dist = cust * 0.15;
            imp = cust * 0.20;
        }

        cust = cust + dist + imp;
        printf("O custo final do veiculo e (Contablizando impostostos e porcentagens do distribuidor): %.2f\n", cust);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}