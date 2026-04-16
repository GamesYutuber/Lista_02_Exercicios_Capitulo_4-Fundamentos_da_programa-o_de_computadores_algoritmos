#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Calculadora de produto 4000 ===\n");

        float pre;
        int cat1, cat2;


        printf("Digite o preco do produto: ");
        scanf(" %f", &pre);

        printf("Digite a categoria do produto (1, 2 ou 3): \n");
        printf("1- Limpeza\n");
        printf("2- Alimentacao\n");
        printf("3- Vestuario\n");
        scanf(" %d", &cat1);

        printf("Digite a segunda categoria do produto (1 ou 2): \n");
        printf("1- Produtos que necessitam de refrigeracao\n");
        printf("2- Produtos que nao necessitam de refrigeracao\n");
        scanf(" %d", &cat2);

        //Tabela de percentual de aumentos
        if (pre <= 25) { 
            if (cat1 == 1) {
                pre = pre + (pre * 0.05);
                printf("O preco do produto com aumento e: %.2f\n", pre);
            } else if (cat1 == 2) {
                pre = pre + (pre * 0.08);
                printf("O preco do produto com aumento e: %.2f\n", pre);
            } else if (cat1 == 3) {
                pre = pre + (pre * 0.1);
                printf("O preco do produto com aumento e: %.2f\n", pre);
            } else {
                printf("Categoria do produto invalida!\n");
            }
            
        } else {
            if (cat1 == 1) {
                pre = pre + (pre * 0.12);
                printf("O preco do produto com aumento e: %.2f\n", pre);
            } else if (cat1 == 2) {
                pre = pre + (pre * 0.15);
                printf("O preco do produto com aumento e: %.2f\n", pre);
            } else if (cat1 == 3) {
                pre = pre + (pre * 0.18);
                printf("O preco do produto com aumento e: %.2f\n", pre);
            }  else {
                printf("Categoria do produto invalida!\n");
            }
        }  


        // Imposto
        if (cat1 == 2 || cat2 == 1) {
            pre = pre - (pre * 0.05);
            printf("O preco do produto com aumento de refrigeracao e: %.2f\n", pre);
        } else {
            pre = pre - (pre * 0.08);
            printf("O preco do produto com aumento de refrigeracao e: %.2f\n", pre);
        }

        //Classificação do produto
        if (pre <= 50) {
            printf("O produto e classificado como: Barato\n");
        } else if (pre <= 120) {
            printf("O produto e classificado como: Normal\n");
        } else {
            printf("O produto e classificado como: Caro\n");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}