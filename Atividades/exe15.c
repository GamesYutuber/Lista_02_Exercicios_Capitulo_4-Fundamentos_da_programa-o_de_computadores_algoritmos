#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    int dep;
    float sal, nht, qhet, rels, vht, salm;
    do {
        system("cls");

        printf("=== Calculadora de Salario 2000 ===\n");
        printf("Digite seu salario:\n");
        scanf("%f", &sal);
        
        printf("Digite o numero de horas trabalhadas:\n");
        scanf("%f", &nht);

        printf("Digite a quantidade de dependentes:\n");
        scanf("%d", &dep);

        printf("Digite a quantidade de horas extras:\n");
        scanf("%f", &qhet);

        vht = sal / 5;
        salm = nht * vht;
        salm = salm + (dep * 32);
        salm = salm + (qhet * (vht * 1.5));

        //Daq pra baixo e os imposto

        if (salm < 200) {
                //nada kk
        } else if (salm <= 500) {
            salm = salm - (salm * 0.1);
        } else {
                 salm = salm - (salm * 0.2);
        }

        if (salm <= 350) {
            salm = salm +100;
        } else {
            salm = salm + 50; 
        }

        printf("Seu salario final e: %.2f\n", salm);


        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}