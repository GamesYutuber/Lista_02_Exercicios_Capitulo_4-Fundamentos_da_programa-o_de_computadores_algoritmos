#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float d1, m1, a1, d2, m2, a2;
    do {
    system("cls");
        printf("Datagem cronologica por maior data: \n");
    printf("Digite o dia da primeira data:\n");
    scanf("%f", &d1);
    printf("Digite o mes da primeira data:\n");
    scanf("%f", &m1);
    printf("Digite o ano da primeira data:\n");
    scanf("%f", &a1);
        printf("Digite a segunda data:\n");
    printf("Digite o dia da segunda data:\n");
    scanf("%f", &d2);
    printf("Digite o mes da segunda data:\n");
    scanf("%f", &m2);
    printf("Digite o ano da segunda data:\n");
    scanf("%f", &a2);
        
    if (a1 > a2) {
        printf("A primeira data e maior.\n");
    } else if (a2 > a1) {
        printf("A segunda data e maior.\n");
    } else { 
        if (m1 > m2) {
            printf("A primeira data e maior.\n");
        } else if (m2 > m1) {
            printf("A segunda data e maior.\n");
        } else {
            if (d1 > d2) {
                printf("A primeira data e maior.\n");
            } else if (d2 > d1) {
                printf("A segunda data e maior.\n");
            } else {
                printf("As datas sao iguais.\n");
            }
        }
    }

    printf("Deseja calcular o maior numero de outro par? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}