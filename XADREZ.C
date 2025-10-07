#include <stdio.h>

// Número de casas para cada peça
const int casasTorre = 4;
const int casasBispo = 3;
const int casasRainha = 2;
const int limiteCavaloVertical = 6;
const int limiteCavaloHorizontal = 6;

// Função recursiva para movimentação da Torre (vertical)
void moverTorreCima(int casas) {
    if (casas <= 0) return;
    printf("Cima\n");
    moverTorreCima(casas - 1);
}

void moverTorreDireita(int casas) {
    if (casas <= 0) return;
    printf("Direita\n");
    moverTorreDireita(casas - 1);
}

// Função recursiva para movimentação da Rainha (vertical + horizontal)
void moverRainha(int casas) {
    if (casas <= 0) return;
    printf("Cima\n");
    printf("Direita\n");
    moverRainha(casas - 1);
}

// Função recursiva para movimentação diagonal do Bispo
void moverBispoDiagonal(int casas) {
    if (casas <= 0) return;
    printf("Cima\n");
    printf("Direita\n");
    moverBispoDiagonal(casas - 1);
}

// Função com loops aninhados para o Bispo (vertical + horizontal)
void moverBispoComLoops(int vertical, int horizontal) {
    for (int i = 0; i < vertical; i++) {
        printf("Cima\n");
        for (int j = 0; j < horizontal; j++) {
            printf("Direita\n");
        }
    }
}

// Movimento do Cavalo com loops complexos
void moverCavalo() {
    for (int i = 0; i < limiteCavaloVertical; i++) {
        for (int j = 0; j < limiteCavaloHorizontal; j++) {
            if (i % 2 != 0 || j % 3 != 0) {
                continue; // pula movimentos que não formam "L"
            }
            if (i + 2 >= limiteCavaloVertical || j + 1 >= limiteCavaloHorizontal) {
                break; // evita sair do tabuleiro
            }
            printf("Cima\n");
            printf("Cima\n");
            printf("Direita\n");
        }
    }
}

int main() {
    // Torre
    printf("Movimento da Torre:\n");
    moverTorreCima(casasTorre);
    moverTorreDireita(casasTorre);
    printf("\n");

    // Rainha
    printf("Movimento da Rainha:\n");
    moverRainha(casasRainha);
    printf("\n");

    // Bispo com recursividade
    printf("Movimento do Bispo (Recursivo):\n");
    moverBispoDiagonal(casasBispo);
    printf("\n");

    // Bispo com loops aninhados
    printf("Movimento do Bispo (Loops Aninhados):\n");
    moverBispoComLoops(casasBispo, casasBispo);
    printf("\n");

    // Cavalo com loops complexos
    printf("Movimento do Cavalo:\n");
    moverCavalo();
    printf("\n");

    return 0;
}