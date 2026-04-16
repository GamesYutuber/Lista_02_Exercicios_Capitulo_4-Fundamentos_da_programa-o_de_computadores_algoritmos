#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float num1, num2;
    int entr;

    do {
        system("cls");

        printf("=== Computador multiuso ===\n");

        printf("Digite o primeiro numero: ");
        scanf(" %f", &num1);
        printf("Digite o segundo numero: ");
        scanf(" %f", &num2);

        printf("De qual modo voce deseja usar o computador?: \n");
        printf("1 - Media entre os numeros digitados\n");
        printf("2 - Diferenca do maior pelo menor\n");
        printf("3 - Produto entre os numeros digitados\n");
        printf("4 - Divisao do primeiro pelo segundo\n");
        scanf(" %d", &entr);

        switch (entr)
        {
        case 1:
            printf("A media entre os numeros digitados e: %.2f\n", (num1 + num2) / 2);
            break;
        case 2:
            if (num1 > num2) {
                printf("A diferenca do maior pelo menor e: %.2f\n", num1 - num2);
            } else {
                printf("A diferenca do maior pelo menor e: %.2f\n", num2 - num1);
            }
            break;
        case 3:
            printf("O produto entre os numeros digitados e: %.2f\n", num1 * num2);
            break;
        case 4:
            if (num2 != 0) {
                printf("A divisao do primeiro pelo segundo e: %.2f\n", num1 / num2);
            } else {
                printf("Erro: Divisao por zero não é permitida.\n");
            }
            break;
        
        default:
            printf("Opcao invalida! Por favor, escolha uma opcao entre 1 e 4.\n");
            break;
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}