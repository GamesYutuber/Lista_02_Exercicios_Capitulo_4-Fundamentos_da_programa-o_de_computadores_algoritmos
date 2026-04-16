#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de gratificacao ===\n");

        float hf, me, pr;

        printf("Digite o numero de horas faltas: \n");
        scanf(" %f", &hf);

        me = 1000 * (2.0 / 3.0) * hf;

        printf("Digite o numero de horas extras: %.2f\n", me);

        if (me >= 2400) {
            pr = 500;
        } else if (me >= 1800) {
            pr = 400;
        } else if (me >= 1200) {
            pr = 300;
        } else if (me >= 600) {
            pr = 200;
        } else {
            pr = 100;
        }
    
        printf("O valor da gratificacao e: %.2f\n", pr);

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}