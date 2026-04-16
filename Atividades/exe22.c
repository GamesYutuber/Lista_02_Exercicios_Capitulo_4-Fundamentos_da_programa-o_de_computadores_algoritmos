#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float sl, in, grat, temp;

    do {
        system("cls");

        printf("=== Calculadora de Salario 2000 ===\n");

        printf("Digite o salario do funcionario:\n");
        scanf("%f", &sl);

        printf("Digite o tempo de servico (em anos):\n");
        scanf("%f", &temp);

        if (sl < 200) {
            in = 0;
            printf("isento de imposto\n");
        } else if (sl <= 450) {
            in = sl * 0.03;
            printf("imposto de 3 porcento\n");
        } else if (sl < 700) {
            in = sl * 0.08;
            printf("imposto de 8 porcento\n");
        } else {
            in = sl * 0.12;
            printf("imposto de 12 porcento\n");
        }
        
        if (sl > 500) {
            if (temp <= 3) {
                grat = 20;
                printf("gratificacao de 20\n");
            } else {
                grat = 30;
                printf("gratificacao de 30\n");
            }
        } else { 
            if (temp <= 3) {
                grat = 23;
                printf("gratificacao de 23\n");
            } else if (temp < 6) { // Entre 3 e 6 anos
                grat = 35;
                printf("gratificacao de 35\n");
            } else { // Acima de 6 anos
                grat = 33;
                printf("gratificacao de 33\n");
            }
        }

        sl = sl - in + grat;
        printf("O salario final do funcionario e: %.2f\n", sl);

        if (sl <= 350) {
            printf("Classificacao A\n");
        } else if (sl < 600) {
            printf("Classificacao B\n");
        } else {
            printf("Classificacao C\n");
        }
      
        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}