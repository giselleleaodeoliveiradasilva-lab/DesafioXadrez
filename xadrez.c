
#include <stdio.h>

// Desafio jogo xadrez
int main()
{
    // Variável de controle para o movimento do Bispo
    int bispo = 1;
    // Variável para contar as casas da Rainha
    int rainha = 1;

    for (int i = 0; i <= 5; i++)
    {

        printf("A torre movimentou se para direita\n");
    }
    printf("Movimento do Bispo:\n");

    // O laço while executa ENQUANTO a condição for verdadeira
    // Movimentando 5 casas na diagonal para cima e à direita

    while (bispo <= 5)
    {
        printf("Cima, Direta\n"); // Imprime a combinação da diagonal

        bispo++; // Incrementa para evitar um loop infinito
    }

    // O do-while executa o bloco PRIMEIRO e testa DEPOIS
    printf("Movimento da Rainha:\n");

    do
    {
        printf("Esquerda\n"); // Direção definida no desafio

        rainha++; // Incrementa a contagem para chegar até 8

    } while (rainha <= 8); // Condição para repetir 8 vezes

    int movimentoCompleto = 1; // Flag para controlar o movimento em L

    while (movimentoCompleto--)
    {
        printf("Movimento do Cavalo:\n");
        for (int i = 0; i < 2; i++)
        {
            printf("Cima\n"); // imprime Cima duas vezes
        }
        printf("Direita\n"); // imprime Direita uma vez
    }

    return 0;
}