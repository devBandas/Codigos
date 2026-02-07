#include <stdio.h>
#include <math.h>
int main() {
    int N, det, soma , soma_sec , i, j;

    printf("Digite a ordem da matriz (N de 1 ate 3): ");
    scanf("%d", &N);

    if (N < 1 || N > 3) {
        printf("Erro: A ordem N deve ser 1, 2 ou 3.\n");
        return 1;
    }
    int mat[N][N];
    det = 0;

    printf("Digite os elementos da matriz %dx%d:\n", N, N);
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("Elemento [%d,%d]: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }

    printf("\nMatriz Inserida:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
    
    if (N == 1) {
        det = mat[0][0];
    
    } else if (N == 2) {
        det = (mat[0][0] * mat[1][1]) - (mat[0][1] * mat[1][0]);
    
    } else if (N == 3) {
        soma = (mat[0][0] * mat[1][1] * mat[2][2]) + 
                              (mat[0][1] * mat[1][2] * mat[2][0]) + 
                              (mat[0][2] * mat[1][0] * mat[2][1]);

        soma_sec = (mat[0][2] * mat[1][1] * mat[2][0]) + 
                               (mat[0][0] * mat[1][2] * mat[2][1]) + 
                               (mat[0][1] * mat[1][0] * mat[2][2]);
        
        det = soma - soma_sec;
    }
    printf("\nO determinate da matriz e: %d\n", det);

    return 0;
}