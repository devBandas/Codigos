#include <stdio.h>
int main(){
    int i, j, M, N, soma;
    int vetSomas[1];
    M = 5;
    N = 5;
    soma = 0;
    printf("Calculadora de Matriz 5x5\n");
    printf("Digite os valores da matriz\n");

    int mat[M][N];

    for (i = 0; i < M; i++){
        for (j = 0; j < N; j++){
            printf("Elemento [%d,%d]: ", i + 1, j + 1);
            scanf("%d", &mat[i][j]);
        }
    }
    for (j = 0; j < N; j++) {
        soma = soma + mat[M - 1][j];
        soma = soma + mat[M - 2][j];  
    }
    vetSomas[0] = soma;
    printf("O resultado da soma das duas ultima linha da matriz sera de: %d", vetSomas[0]);      
    return 0;
}