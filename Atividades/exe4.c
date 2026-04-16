#include <Windows.h>
#include <stdio.h>

int main() {
    char resposta;
    float n1, n2, n3;

    do {
        system("cls");
        printf("Calculadora de sequencia do maior para menor 2000: \n");
        printf("Digite primeiro numero: ");
        scanf("%f", &n1);
        printf("Digite o segundo numero: ");
        scanf("%f", &n2);
        printf("Digite o terceiro numero: ");
        scanf("%f", &n3);

        printf("\nA ordem decrescente e: ");

        if (n1 >= n2 && n1 >= n3) {
            if (n2 >= n3) printf("%.2f, %.2f, %.2f\n", n1, n2, n3);
            else printf("%.2f, %.2f, %.2f\n", n1, n3, n2);
        } 
        else if (n2 >= n1 && n2 >= n3) {
            if (n1 >= n3) printf("%.2f, %.2f, %.2f\n", n2, n1, n3);
            else printf("%.2f, %.2f, %.2f\n", n2, n3, n1);
        } 
        else {
            if (n1 >= n2) printf("%.2f, %.2f, %.2f\n", n3, n1, n2);
            else printf("%.2f, %.2f, %.2f\n", n3, n2, n1);
        }

        printf("\nDeseja calcular novamente? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}