//Não terminado e ta errado aparentaente, mas é o que tem no momento!
#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;
    float nt1, nt2, nt3, md, ne, r2;
    do {
    system("cls");
        printf("Calculadora de nota 2000: \n");
    printf("Digite a primeira nota:\n");
    scanf("%f", &nt1);
    printf("Digite a segunda nota:\n");
    scanf("%f", &nt2);
    printf("Digite a terceira nota:\n");
    scanf("%f", &nt3);
    
    md = (nt1 + nt2 + nt3) / 3;
    
if (md > 10.0) {
        printf("Erro: A media nao pode ser maior que 10.0\n");
    } 
    else if (md >= 7.0) {
        printf("Aprovado\n");
    } 
    else if (md >= 3.0) {
        printf("Presisa do exame \n");
        printf("Qual sua nota no exame final? \n");
        scanf("%f", &ne);
        r2 = (md + ne) / 2;
        if (r2 >= 6.0) {
            printf("Aprovado no exame\n" "(media do exame: %.2f)\n", r2);
        } else {
            printf("Reprovado no exame\n" "(media do exame: %.2f)\n", r2);
        }
    } 
    else if (md >= 0.0) {
        printf("Reprovado\n");
    } 
    else {
        printf("Erro: Media negativa detectada.\n");
    }

    printf("A media e: %.2f\n", md);

    printf("Deseja calcular a media de outro aluno? (s/n): ");
    scanf(" %c", &resposta);
} while (resposta == 's' || resposta == 'S');
    return 0; 
}