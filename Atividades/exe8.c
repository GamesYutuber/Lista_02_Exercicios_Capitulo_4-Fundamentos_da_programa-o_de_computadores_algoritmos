#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float me, n1, n2, r;
    do {
    system("cls");
        printf("Calculadora geral 2000: \n");
    printf("Digite 1 para somar 2 numeros:\n" "Digite 2 para raiz quadrada de um numero:\n");
    scanf("%f", &me);

    switch ((int)me)
    {
    case 1:
        printf("Digite o valor do primeiro numero:\n");
        scanf("%f", &n1);
        printf("Digite o valor do segundo numero:\n");
        scanf("%f", &n2);
        r = n1 + n2;
        printf("A soma e: %.2f\n", r);
        break;
    case 2:
        printf("Digite o valor do numero para calcular a raiz quadrada:\n");
        scanf("%f", &n1);
        r = sqrt(n1);
        printf("A raiz quadrada e: %.2f\n", r);
        break;
    
    default:
        printf("Valor invalido. Por favor, digite 1 para somar 2 numeros ou 2 para raiz quadrada.\n");
        break;
    }

    printf("Deseja calcular o maior numero de outro conjunto? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}
