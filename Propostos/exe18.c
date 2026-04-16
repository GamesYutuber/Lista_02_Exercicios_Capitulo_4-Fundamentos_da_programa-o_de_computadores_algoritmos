#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Verificador de idade 2000 ===\n");

        int i;

        printf("Digite a idade: ");
        scanf(" %d", &i);

        if (i < 0) {
            printf("Idade invalida!\n");
        } else if (i < 18) {
            printf("Voce e menor de idade.\n");
        } else {
            printf("Voce e maior de idade.\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}