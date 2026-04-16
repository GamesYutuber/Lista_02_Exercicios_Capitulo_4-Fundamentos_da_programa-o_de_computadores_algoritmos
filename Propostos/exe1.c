#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    float nt1, nt2, nt3, nt4, med;
    do {
        system("cls");

        printf("=== Calculadora de Medias Aritmetica ===\n");

        printf("Digite a primeira nota: ");
        scanf(" %f", &nt1);
        printf("Digite a segunda nota: ");
        scanf(" %f", &nt2);
        printf("Digite a terceira nota: ");
        scanf(" %f", &nt3);
        printf("Digite a quarta nota: ");
        scanf(" %f", &nt4);

        float med = (nt1 + nt2 + nt3 + nt4) / 4;

        if (med >= 7) {
            printf("Aprovado! Sua media e: %.2f\n", med);
        } else {
            printf("Reprovado! Sua media e: %.2f\n", med);
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}