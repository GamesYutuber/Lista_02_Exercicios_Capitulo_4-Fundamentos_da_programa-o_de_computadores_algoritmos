#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculo de grupo risco ===\n");

        float ide, pes;

        printf("Digite a idade: ");
        scanf(" %f", &ide);
        printf("Digite o peso: ");
        scanf(" %f", &pes);

        if (ide < 20) {
            if (pes < 60) {
                printf("Grupo de risco: 9\n");
            } else if (pes <= 90) {
                printf("Grupo de risco: 8\n");
            } else {
                printf("Grupo de risco: 7\n");
            }
        } else if (ide <= 50) {
            if (pes < 60) {
                printf("Grupo de risco: 6\n");
            } else if (pes <= 90) {
                printf("Grupo de risco: 5\n");
            } else {
                printf("Grupo de risco: 4\n");
            }
        } else {
            if (pes < 60) {
                printf("Grupo de risco: 3\n");
            } else if (pes <= 90) {
                printf("Grupo de risco: 2\n");
            } else {
                printf("Grupo de risco: 1\n");
            }
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}