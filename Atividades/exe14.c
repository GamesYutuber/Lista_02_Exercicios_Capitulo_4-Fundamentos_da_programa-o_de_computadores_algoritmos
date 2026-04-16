#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float sal, nsal, tsal;
    do {
    system("cls");
        printf("Calculadora de salario 2000: \n");
    printf("Digite seu salario:\n");
    scanf("%f", &sal);
    
    if (sal < 500) {
        nsal = sal + (sal * 0.05);
        printf("Seu novo salario com bonificacao de 5 porcento e: %.2f\n", nsal);
    } else if (sal <= 1200) {
        nsal = sal + (sal * 0.12);
        printf("Seu novo salario com bonificacao de 12 porcento e: %.2f\n", nsal);
    } else {
        nsal = sal;
        printf("Seu novo salario sem bonificacao e: %.2f\n", nsal);
    }

        if (nsal <= 600) {
            tsal = nsal + 150;
            printf("Seu salario com o auxilio escola e: %.2f\n", tsal);
        } else {
            tsal = nsal + 100;
            printf("Seu salario com o auxilio escola e: %.2f\n", tsal);
        }

    printf("Deseja calcular o maior numero de outro par? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}