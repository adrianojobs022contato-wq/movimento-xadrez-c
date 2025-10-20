#include <stdio.h>

int main() {
    // Nível Novato - Movimentação das Peças
    
    const int passosBispos = 5;
    const int passosTorre = 5;
    const int passosRainha = 8;
    
    // Movimento do Bispo
    printf("===== Movimento do Bispo =====\n");
    for (int i = 0; i < passosBispos; i++) {
        printf("Para Cima\n");
        printf("Para Direita\n");
    }

    // Movimento da Torre
    printf("\n===== Movimento da Torre =====\n");
    int t = 0;
    while (t < passosTorre) {
        printf("Para Direita\n");
        t++;
    }

    // Movimento da Rainha
    printf("\n===== Movimento da Rainha =====\n");
    int r = 0;
    do {
        printf("Para Esquerda\n");
        r++;
    } while (r < passosRainha);

    // Movimento do Cavalo
    printf("\n===== Movimento do Cavalo =====\n");
    int cb = 0;
    while (cb < 2) {
        printf("O cavalo se move para baixo (%d) vez(es)\n", cb + 1);
        cb++;
        if (cb == 2) {
            for (int ce = 0; ce < 1; ce++) {
                printf("O cavalo se move para a esquerda (%d) vez\n", ce + 1);
            }
        }
    }

    printf("\nFim da simulação de movimentos!\n");
    return 0;
}