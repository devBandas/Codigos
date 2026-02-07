#include <stdio.h>
int main(){
    int i, j, M, N, soma, temp;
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
        }
    }
    for (j = 0; j < N; j++) { 
        temp = mat[0][j]; 
        mat[0][j] = mat[2][j]; 
        mat[2][j] = temp; 
    }
    
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d ", mat[i][j]); 
        }
        printf("\n");
    }    
    return 0;
}