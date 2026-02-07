#include <stdio.h>
int main(){
    int i, j, M, N, soma;
    M = 5;
    N = 5;
    soma = 0 ;
    printf("Calculadora de Matriz 5x5\n");
    printf("Digite os valores da matriz\n");

    int mat[M][N];

    for (i = 0; i < M; i++){
        for (j = 0; j < N; j++){
            printf("Elemento [%d,%d]: ", i + 1, j + 1);
            scanf("%d", &mat[i][j]);
            soma = soma + mat[i][j];
        }
    }
    printf("O resultado da soma dos elemtentos da matriz sera de: %d", soma);
    return 0;
}