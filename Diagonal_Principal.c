#include <stdio.h>
int main(){
    int i ,j , n, M, N;
    printf("Qual vai ser a ordem da matriz?: ");
    scanf("%d", &n);
    M = n;
    N = n;
    int mat[M][N];
    for (i = 0; i < M; i++){
        for (j = 0; j < N; j++){
            printf("O elemento [%d,%d]: ", i + 1, j + 1);
            scanf("%d", &mat[i][j]);
        }
    }
    printf("Os elementos da diagonal principal sao: \n");
    for (int i = 0; i < n; i++) {
        printf("%d ", mat[i][i]);
    }
    return 0;
}   