#include <Windows.h>
#include <stdio.h> 
#include <math.h>

int main() {
    
    char resposta;
    float num1, num2;
    int entr;

    do {
        system("cls");

        printf("=== Computador multiuso 2000 ===\n");

        printf("Digite o primeiro numero: ");
        scanf(" %f", &num1);
        printf("Digite o segundo numero: ");
        scanf(" %f", &num2);

        printf("De qual modo voce deseja usar o computador?: \n");
        printf("1 - O primeiro numero elevado ao segundo numero.\n");
        printf("2 - Raiz quadrada de cada um dos numeros.\n");
        printf("3 - Raiz cubica de cada um dos numeros..\n");
        scanf(" %d", &entr);

        switch (entr)
        {
        case 1:
            printf("O primeiro numero elevado ao segundo numero e: %.2f\n", pow(num1, num2));
            break;
        case 2:
            printf("A raiz quadrada do primeiro numero e: %.2f\n", sqrt(num1));
            printf("A raiz quadrada do segundo numero e: %.2f\n", sqrt(num2));
            break;
        case 3:
            printf("A raiz cubica do primeiro numero e: %.2f\n", cbrt(num1));
            printf("A raiz cubica do segundo numero e: %.2f\n", cbrt(num2));
            break;
        
        default:
            printf("Opção invalida!\n");
            break;
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}