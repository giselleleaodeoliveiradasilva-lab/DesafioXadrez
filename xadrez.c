
 #include <stdio.h>

/**
 * RECURSIVIDADE: A função chama a si mesma até que o número de casas seja zero.
 * Isso substitui o uso de laços simples como for e while.
 */

// Função recursiva para movimentar a Torre (5 casas para a Direita)
void moverTorre(int casas) {
    if (casas > 0) {
        printf("Direita\n");
        moverTorre(casas - 1); // Chamada recursiva
    }
}

// Função recursiva para movimentar a Rainha (8 casas para a Esquerda)
void moverRainha(int casas) {
    if (casas > 0) {
        printf("Esquerda\n");
        moverRainha(casas - 1); // Chamada recursiva
    }
}

// Função recursiva para o Bispo (Diagonal: Cima e Direita)
void moverBispoRecursivo(int casas) {
    if (casas > 0) {
        printf("Cima, Direita\n");
        moverBispoRecursivo(casas - 1); // Chamada recursiva
    }
}

int main() {
    // Definindo constantes de movimentação conforme requisitos
    const int casasTorre = 5;
    const int casasBispo = 5;
    const int casasRainha = 8;

    printf("--- MOVIMENTAÇÃO NÍVEL MESTRE ---\n\n");

    // 1. TORRE utilizando Recursividade
    printf("Movimento da Torre (Recursivo):\n");
    moverTorre(casasTorre);
    printf("\n");

    // 2. RAINHA utilizando Recursividade
    printf("Movimento da Rainha (Recursivo):\n");
    moverRainha(casasRainha);
    printf("\n");

    // 3. BISPO utilizando Loops Aninhados (Vertical e Horizontal)
    // Requisito: Loop externo para vertical e interno para horizontal
    printf("Movimento do Bispo (Loops Aninhados):\n");
    for (int i = 0; i < casasBispo; i++) { // Loop Vertical
        for (int j = 0; j < 1; j++) {     // Loop Horizontal (executa uma vez por casa vertical)
            printf("Cima, ");
        }
        printf("Direita\n");
    }
    printf("\n");

    // 4. CAVALO utilizando Loops Complexos
    // Requisito: Duas casas para cima e uma para a direita com variáveis/condições
    printf("Movimento do Cavalo (Loops Complexos):\n");
    
    // Loop aninhado com múltiplas variáveis e uso de continue/break
    for (int i = 1, j = 1; i <= 3; i++) { 
        while (j <= 1) {
            if (i < 3) {
                printf("Cima\n");
                break; // Sai do while para continuar o for vertical
            } else {
                printf("Direita\n");
                j++; // Finaliza o movimento horizontal
            }
        }
    }
    printf("\n");

    return 0;
}