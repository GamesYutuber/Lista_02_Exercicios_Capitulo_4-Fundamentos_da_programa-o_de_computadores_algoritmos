#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== SEU PROGRAMA AQUI ===\n");

        float alt, pes;
        int q;

        printf("Digite altura: (Sim presisa do ponto, (Ex: 1.75)) ");
        scanf(" %f", &alt);

        printf("Voce e homen ou mulher (1 para homem, 2 para mulher): ");
        scanf(" %d", &q);

        switch (q) {
        case 1: //homen
            pes = (72.7 * alt) - 58;
            printf("O peso ideal para um homen com altura %.2f e: %.2f\n", alt, pes);
            break;

        case 2: //mulher
            pes = (62.1 * alt) - 44.7;
            printf("O peso ideal para uma mulher com altura %.2f e: %.2f\n", alt, pes);
            break;
        default:
            printf("Opcao invalida! Digite 1 para homen ou 2 para mulher.\n");
            break;
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}