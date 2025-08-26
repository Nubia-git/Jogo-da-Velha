#include <stdio.h>
void mostrar(char matriz[3][3]);
void inicializar(char matriz[3][3]);
void jogada(int *linha, int *coluna, char jogador);
void preencher(char matriz[3][3], int linha, int coluna, char jogador);
void troca(char *jogador);
int checaV(char matriz[3][3]);
int checaE(char matriz[3][3]);

int main(){
    char matriz[3][3];
    char jogador = 'x', opcao, cont;
    int linha, coluna, jogadas = 0;
    printf("\nMostrando posicoes da matriz:\n");
    printf("\n    0   1   2 \n0 | - | - | - |\n1 | - | - | - |\n2 | - | - | - |\n");
    printf("\nO jogador que vai comecar eh 'x', digite [ x ]. Se quiser sair digite [ s ]: ");
    scanf(" %c", &opcao);
    if(opcao == 's'){
        return 0;
    }else if(opcao != 'x'){
        printf("Opcao invalida!\n");
        return 0;
    }
    inicializar(matriz);
    do{
        do{
            jogada(&linha, &coluna, jogador);
            if(matriz[linha][coluna] != '-'){
                printf("Posicao ocupada ou inexistente, tente de novo\n");
            }
        }while(matriz[linha][coluna] != '-');

        preencher(matriz, linha, coluna, jogador);
        mostrar(matriz);
        if(checaV(matriz)){
            printf("Jogador '%c' venceu!\n", jogador);
            break;
        }
        if(checaE(matriz)){
            printf("Deu velha!\n");
        }
        printf("Deseja sair? Digite [ s ] se sim, [ n ] se nao: ");
        scanf(" %c", &cont);
        if(cont == 's'){
            return 0;
        }else if(cont != 'n'){
            printf("Opcao invalida\n");
        }
        troca(&jogador); 
        jogadas++;       
    }while(jogadas < 9);
}
void inicializar(char matriz[3][3]){
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            matriz[i][j] = '-';
        }
    }
}
void mostrar(char matriz[3][3]){
    printf("Mostrando matriz preenchida:\n");
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            printf("| %c |", matriz[i][j]);
        }
        printf("\n");
    }
}
void troca(char *jogador){
    if(*jogador == 'x'){
        *jogador = 'o';
    }else{
        *jogador = 'x';
    }
}
void preencher(char matriz[3][3], int linha, int coluna, char jogador){
    if(matriz[linha][coluna] == '-'){
        (matriz[linha][coluna] = jogador);
    }
}
void jogada(int *linha, int *coluna, char jogador){
    printf("Jogador '%c' digite a posicao da linha e da coluna: ", jogador);
    scanf("%d %d", linha, coluna);
}
int checaV(char matriz[3][3]){
    for(int i = 0; i < 3; i++){
        if(matriz[i][0] != '-' && matriz[i][0] == matriz[i][1] && matriz[i][1] == matriz[i][2]){
            return 1;
        }
        if(matriz[0][i] != '-' && matriz[0][i] == matriz[1][i] && matriz[1][i] == matriz[2][i]){
            return 1;
        }
    }
    if(matriz[0][0] != '-' && matriz[0][0] == matriz[1][1] && matriz[1][1] == matriz[2][2]){
        return 1;
    }
    if(matriz[0][2] != '-' && matriz[0][2] == matriz[1][1] && matriz[1][1] == matriz[2][0]){
        return 1;
    }
    return 0;
}
int checaE(char matriz[3][3]){
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if(matriz[i][j] == '-'){
                return 0; 
            }
        }
    }
    return 1;
}