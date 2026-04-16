#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de produto ===\n");

        float cod, qte, preu, tol, des;

        printf("Digite o codigo do produto: ");
        scanf(" %f", &cod);

        printf("Digite a quantidade do produto: ");
        scanf(" %f", &qte);

        if (cod <10) {
            preu = 10;
            printf("O preco unitario do pruduto e: %.2f\n", preu);
        } else if (cod < 20) {
            preu = 15;
            printf("O preco unitario do pruduto e: %.2f\n", preu);
        } else if (cod < 30) {
            preu = 20;
            printf("O preco unitario do pruduto e: %.2f\n", preu);
        } else if (cod < 40) {
            preu = 30;
            printf("O preco unitario do pruduto e: %.2f\n", preu);
        } else {
            printf("Codigo de produto invalido!\n");
            continue;
        }

        tol = preu * qte;
        printf("O valor total da nota e: %.2f\n", tol);

        if (tol < 250) {
            des = tol * 0.05;
            tol = tol - des;
            printf("O valor total da nota com desconto de 5%% e: %.2f\n", tol);
        } else if (tol < 500) {
            des = tol * 0.1;
            tol = tol - des;
            printf("O valor total da nota com desconto de 10%% e: %.2f\n", tol);
        } else {
            des = tol * 0.15;
            tol = tol - des;
            printf("O valor total da nota com desconto de 15%% e: %.2f\n", tol);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}