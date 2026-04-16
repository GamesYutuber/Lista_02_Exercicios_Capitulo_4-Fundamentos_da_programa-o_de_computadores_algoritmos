#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    int num;
    float sal;
    do {
    system("cls");
        printf("Computador de salario 2000: \n");
    printf("Ola por favor digite seu codigo:\n");
    scanf("%d", &num);

    switch (num)
    {
    case 1:
        printf("Ola Escrituario:\n");
        printf("Por favor digite seu salario:\n");
        scanf("%f", &sal);
        sal = sal + (sal * 0.5);
        printf("O valor do seu salario com aumento de 50 porcento e: %.2f\n", sal);
        break;
    
    case 2:
        printf("Ola Secretario:\n");
        printf("Por favor digite seu salario:\n");
        scanf("%f", &sal);
        sal = sal + (sal * 0.35);
        printf("O valor do seu salario com aumento de 35 porcento e: %.2f\n", sal);
        break;

    case 3:
        printf("Ola Caixa:\n");
        printf("Por favor digite seu salario:\n");
        scanf("%f", &sal);
        sal = sal + (sal * 0.2);
        printf("O valor do seu salario com aumento de 20 porcento e: %.2f\n", sal);
        break;
    
    case 4:
        printf("Ola Gerente:\n");
        printf("Por favor digite seu salario:\n");
        scanf("%f", &sal);
        sal = sal + (sal * 0.1);
        printf("O valor do seu salario com aumento de 10 porcento e: %.2f\n", sal);
        break;
    
    case 5:
        printf("Ola Diretor:\n");
        printf("Por favor digite seu salario:\n");
        scanf("%f", &sal);
        printf("O valor do seu salario e: %.2f\n", sal);
        break;

    default:
        printf("Codigo invalido. Por favor, digite um codigo valido (1).\n");
        break;
    }

    printf("Deseja continuar? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}