#include <stdio.h>
int main(){
    float soma;
    soma = 0;

    float matriz[2][2] = {
        {1.0, 2.0},
        {3.0, 4.0}
    };

    for (int i = 0; i < 2; i++){
        soma = soma + matriz[i][0];
    }
    printf("O valor da soma das linhas e %.2f", soma);
    return 0;
}