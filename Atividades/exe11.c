#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    int hi, mi, hf, mf;
    do {
    system("cls");
        printf("Calculadora Tempo de jogo 2000: \n");
    
        printf("Digite o horario de jogo!:\n");
    printf("Digite a hora:\n");
    scanf("%d", &hi);
    printf("Digite os minutos:\n");
    scanf("%d", &mi);

        printf("Digite o horario de termino do jogo!:\n");
    printf("Digite a hora:\n");
    scanf("%d", &hf);
    printf("Digite os minutos:\n");
    scanf("%d", &mf);

    if (hi > 24 || mi > 60 || hf > 24 || mf > 60) {
        printf("Horario invalido. Por favor, digite um horario entre 0 e 24 para as horas e entre 0 e 60 para os minutos.\n");
    } else {
        if (hi <= hf)
            printf("O jogo durou %d horas e %d minutos.\n", hf - hi, mf - mi);
        else if (hi > hf)
            printf("O jogo durou %d horas e %d minutos.\n", 24 - hi + hf, mf - mi);
        else if (hi == hf && mi < mf)
            printf("O jogo durou %d horas e %d minutos.\n", 0, mf - mi);
        else if (hi == hf && mi > mf)
            printf("O jogo durou %d horas e %d minutos.\n", 23, 60 - mi + mf);
        else
            printf("O jogo durou mais de 24 horas e 0 minutos.\n");

    }

    printf("Deseja calcular o tempo de outro jogo? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}