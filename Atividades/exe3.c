#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float n1, n2;
    do {
    system("cls");
        printf("Calculadora de maior numero 2000: \n");
    printf("Digite primeiro numero:\n");
    scanf("%f", &n1);
    printf("Digite o segundo numero:\n");
    scanf("%f", &n2);
    
    if (n1 > n2) {
        printf("O maior numero e: %.2f\n", n1);
    } else if (n2 > n1) {
        printf("O maior numero e: %.2f\n", n2);
    } else {
        printf("Os numeros sao iguais: %.2f\n", n1);
    }

    printf("Deseja calcular o maior numero de outro par? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}