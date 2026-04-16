#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float alt, pes;
    do {
        system("cls");

        printf("=== Classificação de pessoa ===\n");

        printf("Digite a altura (em metros):\n");
        scanf("%f", &alt);

        printf("Digite o peso (em quilos):\n");
        scanf("%f", &pes);

        if (alt < 1.20) {
            if (pes < 60) {
                printf("Classificacao: A\n");
            } else if (pes <= 90) {
                printf("Classificacao: D\n");
            } else {
                printf("Classificacao: G\n");
            }
        } else if (alt <= 1.70) {
            if (pes < 60) {
                printf("Classificacao: B\n");
            } else if (pes <= 90) {
                printf("Classificacao: E\n");
            } else {
                printf("Classificacao: H\n");
            }
        } else {
            if (pes < 60) {
                printf("Classificacao: C\n");
            } else if (pes <= 90) {
                printf("Classificacao: F\n");
            } else {
                printf("Classificacao: I\n");
            }
        }
        
        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}