#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de categoria ===\n");

        float ida;

        printf("Digite a idade: ");
        scanf(" %f", &ida);

        if (ida < 5) {
            printf("Idade invalida!\n");
        } else if (ida <= 7) {
            printf("Categoria: Infantil\n");
        } else if (ida <= 10) {
            printf("Categoria: Juvenil\n");
        } else if (ida <= 15) {
            printf("Categoria: Adolecente\n");
        } else if (ida <= 30) {
            printf("Categoria: Adulto\n");
        } else {
            printf("Categoria: Senior\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}