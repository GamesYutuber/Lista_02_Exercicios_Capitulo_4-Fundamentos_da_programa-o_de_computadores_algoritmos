#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    int codpais, codp;
    float pes, prec, imp;
    do {
        system("cls");

        printf("=== Calculadora de produto 2000 ===\n");

        printf("Digite o codigo do produto:\n");
        scanf("%d", &codp);

        printf("Digite o peso do produto (em kg):\n");
        scanf("%f", &pes);

        printf("Codigo do pais de origem do produto:\n");
        scanf("%d", &codpais);

        printf("\n================================\n\n");

        pes =  pes * 1000;

        printf("O peso do produto em gramas e: %.2f\n", pes);

        if (codp < 4) {
            prec = pes * 10;
            printf("O preco do produto e: %.2f\n", prec);
        } else if (codp <= 7) {
            prec = pes * 25;
            printf("O preco do produto e: %.2f\n", prec);
        } else if (codp <= 10) {
            prec = pes * 35;
            printf("O preco do produto e: %.2f\n", prec);
        } else {
            printf("Codigo de pais invalido. Por favor, digite um codigo valido (1-10).\n");
        }

        if (codpais == 1) {
            imp = 0;
            printf("O produto e isento de imposto\n", imp);
        } else if (codpais == 2) {
            imp = prec * 0.15;
            printf("O valor do imposto e: %.2f\n", imp);
        } else if (codpais == 3) {
            imp = prec * 0.25;
            printf("O valor do imposto e: %.2f\n", imp);
        } else {
            printf("Codigo de pais invalido. Por favor, digite um codigo valido (1-3).\n");
        }

        prec = prec - imp; // uai vi que ele pede pra juntar "o valor total, preço total do produto mais imposto." mas acho que ele quis dizer "o valor total, preço do produto ja com o imposto incluido." 
        printf("O preco final do produto e: %.2f\n", prec);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}