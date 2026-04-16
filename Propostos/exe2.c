#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    float nt1, nt2, med;
    do {
        system("cls");

        printf("=== Calculadora de Medias ===\n");

        printf("Digite a primeira nota: ");
        scanf(" %f", &nt1);
        printf("Digite a segunda nota: ");
        scanf(" %f", &nt2);

        float med = (nt1 + nt2) / 2;

        if (med >= 7) {
            printf("Aprovado! Sua media e: %.2f\n", med);
        } else if (med >= 3) {
            printf("Em exame! Sua media e: %.2f\n", med);
        } else {
            printf("Reprovado! Sua media e: %.2f\n", med);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}