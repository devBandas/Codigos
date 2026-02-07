#include <stdio.h>
void main(void){
    char n[5][11];
    int i;
    char caractere;
    for(i = 0; i < 5; i++){
        printf("%d nome: ", i + 1);
        gets(n[i]);
    }

    printf("Nomes formatados: \n");
    for(i = 0; i < 5; i++){
        for (int j = 0; n[i][j] != '\0'; j++) {
            caractere = n[i][j];
            if (caractere >= 'A' && caractere <= 'Z') {
                n[i][j] = caractere + 32;
            }
        }
        if (n[i][0] != '\0') {
            caractere = n[i][0];
            if (caractere >= 'a' && caractere <= 'z') {
                    n[i][0] = caractere - 32;
                }
            }
                if (caractere >= 'a' && caractere <= 'z') {
                    n[i][0] = caractere - 32;
                }   
        printf("%s\n", n[i]);        
    }            
}