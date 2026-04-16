#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float nt1, nt2, nt3, mp;
    do {
    system("cls");
    printf("Digite a nota do trabalho: ");
    scanf("%f", &nt1);
    printf("Digite a nota avaliacao semestral: ");
    scanf("%f", &nt2);
    printf("Digite a nota do exame final: ");
    scanf("%f", &nt3);
    
    
    mp = (nt1 * 2 + nt2 * 3 + nt3 * 5) / 10;
    
if (mp > 10.0) {
        printf("Erro: A media ponderada nao pode ser maior que 10.0\n");
    } 
    else if (mp >= 8.0) {
        printf("Aprovado com Conceito A\n");
    } 
    else if (mp >= 7.0) {
        printf("Aprovado com Conceito B\n");
    } 
    else if (mp >= 6.0) {
        printf("Aprovado com Conceito C\n");
    } 
    else if (mp >= 5.0) {
        printf("Aprovado com Conceito D\n");
    } 
    else if (mp >= 0.0) {
        printf("Aprovado com Conceito E\n");
    } 
    else {
        printf("Erro: Media negativa detectada.\n");
    }

    printf("A media ponderada e: %.2f\n", mp);

    Sleep(5000);
    system("cls");
    printf("Deseja calcular a media de outro aluno? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}