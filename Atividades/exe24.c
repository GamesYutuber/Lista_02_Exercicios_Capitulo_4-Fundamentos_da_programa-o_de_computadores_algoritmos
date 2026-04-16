#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta, tipo, refri;
    float pr, ad, im, prc, des, npr;

    do {
        system("cls");

        printf("=== Calculadora de Preços ===\n");

        printf("Digite o pr do produto: ");
        scanf("%f", &pr);

        printf("Digite o tipo (A - Alimentacao, L - Limpeza, V - Vestuario): ");
        scanf(" %c", &tipo);

        printf("Digite a refrigeracao (S - Sim, N - Nao): ");
        scanf(" %c", &refri);

        if (refri == 'N') {
            if (tipo == 'A') {
                if (pr < 15.00) ad = 2.00;
                else ad = 5.00;
            } else if (tipo == 'L') {
                if (pr < 10.00) ad = 1.50;
                else ad = 2.50;
            } else if (tipo == 'V') {
                if (pr < 30.00) ad = 3.00;
                else ad = 2.50;
            }
        } else { // refri == 'S'
            if (tipo == 'A') ad = 8.00;
            else ad = 0.00; // Para L e V
        }

        if (pr < 25.00) {
            im = pr * 0.05;
        } else {
            im = pr * 0.08;
        }

        prc = pr + im;

        if (tipo == 'A' && refri == 'S') {
            des = 0.00;
        } else {
            des = prc * 0.03;
        }

        npr = prc + ad - des;

        printf("\n--- Detalhes do Produto ---\n");
        printf("Valor ad: R$ %.2f\n", ad);
        printf("im: R$ %.2f\n", im);
        printf("pr de Custo: R$ %.2f\n", prc);
        printf("des: R$ %.2f\n", des);
        printf("Novo pr: R$ %.2f\n", npr);

        printf("Classificaçao: ");
        if (npr <= 50.00) {
            printf("Barato\n");
        } else if (npr < 100.00) {
            printf("Normal\n");
        } else {
            printf("Caro\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}