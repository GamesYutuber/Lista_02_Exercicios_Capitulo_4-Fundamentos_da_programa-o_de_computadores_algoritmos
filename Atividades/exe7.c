//Não ta pronto
#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float I, A, B, C;
    do {
    system("cls");
        printf("Calculadora geral 2000: \n");
    printf("Digite o valor de I:\n" "(1 para crescente, 2 para decrescente, 3 para o maior numero no meio)\n");
    scanf("%f", &I);
    printf("Digite o valor de A:\n");
    scanf("%f", &A);
    printf("Digite o valor de B:\n");
    scanf("%f", &B);
    printf("Digite o valor de C:\n");
    scanf("%f", &C);

    if (I == 1) { //crescente
        printf("Numero 1 selecionado: Ordem crescente.\n");
        if (A < B && A < C) {
            if (B < C) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", A, B, C);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", A, C, B);
            }
        } else if (B < A && B < C) {
            if (A < C) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", B, A, C);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", B, C, A);
            }
        } else if (C < A && C < B) {
            if (A < B) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", C, A, B);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", C, B, A);
            }
        } else {
            printf("Os numeros sao iguais.\n");
        }
    } else if (I == 2) { //decrescente
        printf("Numero 2 selecionado: Ordem decrescente.\n");
        if (A > B && A > C) {
            if (B > C) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", A, B, C);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", A, C, B);
            }
        } else if (B > A && B > C) {
            if (A > C) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", B, A, C);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", B, C, A);
            }
        } else if (C > A && C > B) {
            if (A > B) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", C, A, B);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", C, B, A);
            }
        } else {
            printf("Os numeros sao iguais.\n");
        }
    } else if (I == 3) { //O maior fica entre os outros dois
        printf("Numero 3 selecionado: O maior numero fica entre os outros dois.\n");
        if (A > B && A > C) {
            if (B < C) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", B, A, C);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", C, A, B);
            }
        } else if (B >= A && B >= C) {
            if (A < C) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", A, B, C);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", C, B, A);
            }
        } else if (C >= A && C >= B) {
            if (A < B) {
                printf("A ordem e: %.2f, %.2f, %.2f\n", A, C, B);
            } else {
                printf("A ordem e: %.2f, %.2f, %.2f\n", B, C, A);
            }
        } else {
            printf("Os numeros sao iguais.\n");
        }
    } else {
        printf("Valor de I invalido. Por favor, digite 1 para crescente, 2 para decrescente ou 3 para o numero no meio.\n");
    }

    printf("Deseja calcular o maior numero de outro conjunto? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}
