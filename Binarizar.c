#include <stdio.h>

#define LINHAS 30
#define COLUNAS 30
int main() {
    int imagemOriginal[LINHAS][COLUNAS];
    int imagemBinarizada[LINHAS][COLUNAS];
    int i, j; 
    printf("--- Leitura da Imagem %dx%d ---\n", LINHAS, COLUNAS);
    printf("Por favor, insira os %d valores da imagem (0-255).\n", LINHAS * COLUNAS);

    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("Pixel [%d][%d]: ", i, j);
            scanf("%d", &imagemOriginal[i][j]);

            while (imagemOriginal[i][j] < 0 || imagemOriginal[i][j] > 255) {
                printf("Valor invalido. Digite um valor entre 0 e 255: ");
                scanf("%d", &imagemOriginal[i][j]);
            }
        }
    }

    printf("\nLeitura da matriz original concluida.\n");
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            if (imagemOriginal[i][j] <= 128) {
                imagemBinarizada[i][j] = 0;
            } 
            else {
                imagemBinarizada[i][j] = 1;
            }
        }
    }
    printf("\n--- Nova Matriz (Imagem Binarizada %dx%d) ---\n", LINHAS, COLUNAS);
    
    for (i = 0; i < LINHAS; i++) {
        for (j = 0; j < COLUNAS; j++) {
            printf("%d ", imagemBinarizada[i][j]);
        }
        printf("\n"); 
    }

    return 0;
}