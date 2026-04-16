#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float ao, ar;
    int voltas;

    do {
        system("cls");

        printf("=== Localizador de Quadrantes Trigonometricos ===\n");

        printf("Digite a medida do angulo em graus: ");
        scanf("%f", &ao);

        voltas = (int)(ao / 360);
        ar = (int)ao % 360; 
        
        ar += (ao - (int)ao);

        if (ao >= 0) {
            printf("\nSentido: Anti-horario");
        } else {
            printf("\nSentido: Horario");
        }

        printf("\nNumero de voltas: %d", voltas < 0 ? -voltas : voltas);

        float angulo_pos = ar;
        if (angulo_pos < 0) {
            angulo_pos += 360;
        }

        printf("\nAngulo reduzido: %.2f", ar);
        printf("\nPosicao: ");

        if (angulo_pos == 0 || angulo_pos == 360) {
            printf("Eixo X positivo (0)");
        } else if (angulo_pos > 0 && angulo_pos < 90) {
            printf("1 Quadrante");
        } else if (angulo_pos == 90) {
            printf("Eixo Y positivo (90)");
        } else if (angulo_pos > 90 && angulo_pos < 180) {
            printf("2 Quadrante");
        } else if (angulo_pos == 180) {
            printf("Eixo X negativo (180)");
        } else if (angulo_pos > 180 && angulo_pos < 270) {
            printf("3 Quadrante");
        } else if (angulo_pos == 270) {
            printf("Eixo Y negativo (270)");
        } else if (angulo_pos > 270 && angulo_pos < 360) {
            printf("4 Quadrante");
        }

        printf("\n\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}