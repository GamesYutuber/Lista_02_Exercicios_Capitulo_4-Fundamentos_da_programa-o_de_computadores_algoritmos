//Não pronto
#include <Windows.h>
#include <stdio.h>
#include <time.h>

int main() {
    
    float d, m, a, h, min;
    time_t segundos;
    struct tm *data_hora;


    time(&segundos);
    data_hora = localtime(&segundos);


    while (1) {

    system("cls");
        printf("Relogio 2000: \n");

    d = data_hora->tm_mday;      // dia
    m = data_hora->tm_mon + 1;   // mês
    a = data_hora->tm_year + 1900; // ano
    h = data_hora->tm_hour;      // hora
    min = data_hora->tm_min;       // minuto

    printf("Data atual: %02.0f ", d, " de ");
        if (m == 1) {
            printf("Janeiro");
        } else if (m == 2) {
            printf("Fevereiro");
        } else if (m == 3) {
            printf("Março");
        } else if (m == 4) {
            printf("Abril");
        } else if (m == 5) {
            printf("Maio");
        } else if (m == 6) {
            printf("Junho");
        } else if (m == 7) {
            printf("Julho");
        } else if (m == 8) {
            printf("Agosto");
        } else if (m == 9) {
            printf("Setembro");
        } else if (m == 10) {
            printf("Outubro");
        } else if (m == 11) {
            printf("Novembro");
        } else if (m == 12) {
            printf("Dezembro");
        }
    printf(" de %4.0f", a, "\n");

    printf("\nHora atual: %02.0f:%02.0f\n", h, min);

    printf("---------------------------\n");
    printf("Pressione Ctrl+C para sair.\n");
    Sleep(1000);
    }
    
    return 0; 
}
