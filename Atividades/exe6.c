#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float n1, r;
    do {
    system("cls");
        printf("Calculadora de par ou impar: \n");
    printf("Digite primeiro numero:\n");
    scanf("%f", &n1);
    
    r = (int)n1 % 2;

    if (r == 0) {
        printf("O numero e par.\n");
    } else {
        printf("O numero e impar.\n");
    }

    printf("Deseja calcular se outro numero e par ou impar? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}