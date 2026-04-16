#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    int ceo, cc;
    float pesc, n1, in;
    do {
        system("cls");

        printf("=== Calculadora de produto 2000 ===\n");

        printf("Digite o codigo do estado de origem:\n");
        scanf("%d", &ceo);

        printf("Digite o codigo da carga:\n");
        scanf("%d", &cc);

        printf("Digite o peso do produto (em toneladas):\n");
        scanf("%f", &pesc);

        pesc = pesc * 1000;

        printf("O peso do carga e: %.2f\n", pesc);

        if (cc <= 20) { //Cod carga
            n1 = pesc * 100;
            printf("O preco do produto e: %.2f\n", n1);
        } else if (cc <= 30) {
            n1 = pesc * 250;
            printf("O preco do produto e: %.2f\n", n1);
        } else if (cc <= 40) {
            n1 = pesc * 340;
            printf("O preco do produto e: %.2f\n", n1);
        } else {
            printf("Codigo de carga invalido. Por favor, digite um codigo valido (1-40).\n");
        }

        if (ceo == 5) { //cod estado 
            printf("O produto e isento de imposto\n");
        } else if (ceo == 4) {
            in = n1 - (n1 * 0.05);
            printf("O preco do produto com o imposto e: %.2f\n", in);
        } else if (ceo == 3) {
            in = n1 + (n1 * 0.15);
            printf("O preco do produto com o imposto e: %.2f\n", in);
         } else if (ceo == 2) {
            in = n1 - (n1 * 0.25);
            printf("O preco do produto com o imposto e: %.2f\n", in);
        } else if (ceo == 1) {
            in = n1 + (n1 * 0.35);
            printf("O preco do produto com o imposto e: %.2f\n", in);
        } else {
            printf("Codigo de estado invalido. Por favor, digite um codigo valido (1-5).\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}