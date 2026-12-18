#include <stdio.h>

void declaraMatriz(int l, int c, int M[l][c]){
    for (int i = 0; i < l; i++){
        for (int j = 0; j < c; j++){
            printf("Posição %d%d: ",i+1,j+1);
            scanf("%d", &M[i][j]);
        }
    }
}
void matrizResultante(int al, int bl, int ac, int bc, int A[al][ac], int B[bl][bc], int C[al][bc]){
    int soma;
    for (int i = 0; i < al; i++) {         
        for (int j = 0; j < bc; j++) {      
            soma = 0;                       
            for (int k = 0; k < ac; k++) { 
                soma = soma + (A[i][k] * B[k][j]);
            }
            C[i][j] = soma;
        }
    }
}
void exibeMatriz(int al, int bc, int C[al][bc]){
    for ( int i = 0; i< al; i++){
        for (int j = 0; j < bc; j++){
            printf("|%d| ", C[i][j]);
        }
        printf(" \n");
    }
}
int main(){
    int al, ac;
    printf("Declare as linhas e colunas de A:");
    scanf("%d%d", &al,&ac);
    int A[al][ac];
    declaraMatriz(al,ac,A);
    int bl,bc;
    printf("Declare as linhas e colunas de B:");
    scanf("%d%d", &bl,&bc);
    if (ac != bl) {
        printf("\nErro: Impossivel multiplicar. O numero de colunas de A (%d) deve ser igual ao numero de linhas de B (%d).\n", ac, bl);
        return 1; 
    }
    int B[bl][bc];
    declaraMatriz(bl,bc,B);
    int C[al][bc];
    matrizResultante(al,bl,ac,bc, A,B, C);
    printf("\n");
    exibeMatriz(al,bc,C);
}