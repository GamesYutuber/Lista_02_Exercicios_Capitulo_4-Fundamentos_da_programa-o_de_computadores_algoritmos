#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    int num1;
    float n1;
    do {
    system("cls");
        printf("Menu de opcoes 2000: \n");
    printf("1- Imposto:\n2- Novo imposto:\n3- Classificacao:\n");
    scanf("%d", &num1);

    
    switch (num1)
    {
    case 1:
        printf("Qual o seu salario:\n");
        scanf("%f", &n1);
        if (n1 < 500) {
            n1 = n1 - (n1 * 0.05);
            printf("Com o imposto seu salario fica: %.2f\n", n1);
        } else if (n1 <= 850) {
            n1 = n1 - (n1 * 0.1);
            printf("Com o imposto seu salario fica: %.2f\n", n1);
        } else {
            n1 = n1 - (n1 * 0.15);
            printf("Com o imposto seu salario fica: %.2f\n", n1);
        }
        break;

    case 2:
        printf("Qual o seu salario:\n");
        scanf("%f", &n1);
        if (n1 < 450) {
            n1 = n1 + 100;
            printf("Seu novo salario fica: %.2f\n", n1);
        } else if (n1 <= 750) {
            n1 = n1 + 75;
            printf("Seu novo salario fica: %.2f\n", n1);
        } else if (n1 <= 1500) {
            n1 = n1 + 50;
            printf("Seu novo salario fica: %.2f\n", n1);
        } else {
            n1 = n1 + 25;
            printf("Seu novo salario fica: %.2f\n", n1);
        }
        break;

    case 3:
        printf("Digite seu salario:\n");
        scanf("%f", &n1);
        if (n1 < 700) {
            printf("Classificacao: Mal remunerado\n");
        } else {
            printf("Classificacao: Bem remunerado\n");
        }
        break;
    
    default:
        printf("Opcao invalida. Por favor, digite uma opcao valida (1, 2 ou 3).\n");
        break;
    }

    printf("Deseja calcular o maior numero de outro par? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}