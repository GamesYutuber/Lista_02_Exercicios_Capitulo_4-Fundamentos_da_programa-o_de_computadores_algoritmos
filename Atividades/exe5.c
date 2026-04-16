#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float n1, n2, n3, n4;
    do {
    system("cls");
        printf("Calculadora de ordem crescente de numeros: \n");
    printf("Digite primeiro numero:\n");
    scanf("%f", &n1);
    printf("Digite o segundo numero:\n");
    scanf("%f", &n2);
    printf("Digite o terceiro numero:\n");
    scanf("%f", &n3);
    Sleep(1000);
    printf("Agora digite o numero fora de ordem!:\n");
    scanf("%f", &n4);

    if (n4 < n1) {
        printf("A ordem crescente e: %.2f, %.2f, %.2f, %.2f\n", n4, n1, n2, n3);
    } else if (n4 < n2) {
        printf("A ordem crescente e: %.2f, %.2f, %.2f, %.2f\n", n1, n4, n2, n3);
    } else if (n4 < n3) {
        printf("A ordem crescente e: %.2f, %.2f, %.2f, %.2f\n", n1, n2, n4, n3);
    } else {
        printf("A ordem crescente e: %.2f, %.2f, %.2f, %.2f\n", n1, n2, n3, n4);
    }

    printf("Deseja calcular a ordem crescente de outro conjunto de numeros? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}