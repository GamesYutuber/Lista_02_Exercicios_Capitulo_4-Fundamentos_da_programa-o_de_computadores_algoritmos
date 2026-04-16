#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Rastreador de origem do produto ===\n");

        float pr, co;

        printf("Digite o preco do produto: "); //Completamente desnessesario, mas como o enunciado pede para ler o preço do produto, aqui está a leitura do preço do produto.
        scanf(" %f", &pr); //Desnessesario......

        printf("Digite o codigo de origem do produto: ");
        scanf(" %f", &co);

        if (co <= 1) {
            printf("Codigo de origem: SUL\n");
        } else if (co <= 2) {
            printf("Codigo de origem: NORTE\n");
        } else if (co <= 3) {
            printf("Codigo de origem: LESTE\n");
        } else if (co <= 4) {
            printf("Codigo de origem: OESTE\n");
        } else if (co <= 6) {
            printf("Codigo de origem: NORDESDE\n"); //Duplicado?
        } else if (co <= 9) {
            printf("Codigo de origem: SUDESTE\n");
        } else if (co <= 20) {
            printf("Codigo de origem: CENTRO-OESTE\n");
        } else if (co <= 30) {
            printf("Codigo de origem: NORDESTE\n"); //Duplicado?
        } else {
            printf("Codigo de origem invalido!\n");
        }


        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}