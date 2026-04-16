#include <Windows.h>
#include <stdio.h>

int main() {
    
    char resposta;

    do {
        system("cls");

        printf("=== Cofre ultra secreto onde a senha nao e 4531 ===\n");

        int  num;
  
        printf("Digite a senha para abrir o cofre (Dica: nao e 4531): ");
        scanf(" %d", &num);

        if (num == 4531) {
            printf("Senha correta! O cofre esta aberto.");
            printf("\nParabens, voce conseguiu abrir o cofre ultra secreto!(onde a senha nao e 4531)");
        } else {
            printf("Senha incorreta! O cofre continua fechado (Dica: nao e 4531).");
        }

        printf("\nDeseja repetir? (s/n): ");
        scanf(" %c", &resposta);

    } while (resposta == 's' || resposta == 'S');

    return 0;
}