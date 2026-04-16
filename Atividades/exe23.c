#include <stdio.h>
#include <stdlib.h>

int main() {
    char resposta, turn, cat;
    float sl, slb, sll, coe, imp, grat, aux;
    int horas;

    do {
        system("cls");

        printf("=== Calculadora de Salario ===\n");

        printf("Digite o valor do salario minimo: ");
        scanf("%f", &sl);

        printf("Digite o turno de trabalho (M - Matutino, V - Vespertino, N - Noturno): ");
        scanf(" %c", &turn);

        printf("Digite a categoria (O - Operario, G - Gerente): ");
        scanf(" %c", &cat);

        printf("Digite o numero de horas trabalhadas: ");
        scanf("%d", &horas);

        if (turn == 'M') {
            coe = sl * 0.10;
        } else if (turn == 'V') {
            coe = sl * 0.15;
        } else {
            coe = sl * 0.12;
        }

        slb = horas * coe;

        if (cat == 'O') {
            if (slb >= 300.00) imp = slb * 0.05;
            else imp = slb * 0.03;
        } else {
            if (slb >= 400.00) imp = slb * 0.06;
            else imp = slb * 0.04;
        }

        if (turn == 'N' && horas > 80) {
            grat = 50.00;
        } else {
            grat = 30.00;
        }

        if (cat == 'O' || coe <= 25.00) {
            aux = slb / 3.0;
        } else {
            aux = slb / 2.0;
        }

        sll = slb - imp + grat + aux;

        printf("\ncoe: R$ %.2f", coe);
        printf("\nSalario Bruto: R$ %.2f", slb);
        printf("\nimp: R$ %.2f", imp);
        printf("\nGratificacao: R$ %.2f", grat);
        printf("\nAuxilio Alimentacao: R$ %.2f", aux);
        printf("\nSalario Líquido: R$ %.2f", sll);

        printf("\nClassificacao: ");
        if (sll < 350.00) printf("Mal remunerado");
        else if (sll <= 600.00) printf("Normal");
        else printf("Bem remunerado");

        printf("\n\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}