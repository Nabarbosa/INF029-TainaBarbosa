#include <stdio.h>
#include <stdlib.h>

#define TAM 10

void insereCaracter(char vetor[], int *qtd){

    if(*qtd >= TAM){
        printf("Vetor de caracteres cheio!\n");
        return;
    }

    printf("Informe o caracter que deseja inserir: ");
    scanf(" %c", &vetor[*qtd]);

    printf("Caracter inserido!\n");

    (*qtd)++;
}

char trocaCaracter(char vetor[], int qtd){

    char novoChar;
    char trocado = '\0';

    printf("Informe o novo caracter: ");
    scanf(" %c", &novoChar);

    for(int i = 0; i < qtd; i++){

        if(vetor[i] > novoChar){
            trocado = vetor[i];
            vetor[i] = novoChar;
        }
    }

    return trocado;
}

void removerCaracter(char vetor[], int *qtd){

    if(*qtd == 0){
        printf("O vetor está vazio!\n");
        return;
    }

    (*qtd)--;

    printf("Caracter '%c' removido com sucesso!\n", vetor[*qtd]);
}

void listarCaracter(char vetor[], int qtd){

    if(qtd == 0){
        printf("O vetor está vazio!\n");
        return;
    }

    printf("\nCaracteres armazenados:\n");

    for(int i = 0; i < qtd; i++){
        printf("%c\n", vetor[i]);
    }
}

int main(){

    char vetor[TAM];

    int qtd = 0;
    int sair = 0;
    int opcao;

    while(!sair){

        printf("\n===== MENU =====\n");
        printf("1 - Inserir\n");
        printf("2 - Trocar\n");
        printf("3 - Excluir\n");
        printf("4 - Listar\n");
        printf("0 - Sair\n");

        printf("Digite sua opcao: ");
        scanf("%d", &opcao);

        switch(opcao){

            case 0:{
                sair = 1;
                break;
            }

            case 1:{
                insereCaracter(vetor, &qtd);
                break;
            }

            case 2:{
                char trocado = trocaCaracter(vetor, qtd);

                if(trocado != '\0'){
                    printf("Caracter trocado foi: %c\n", trocado);
                }else{
                    printf("Nenhum caracter foi trocado.\n");
                }

                break;
            }

            case 3:{
                removerCaracter(vetor, &qtd);
                break;
            }

            case 4:{
                listarCaracter(vetor, qtd);
                break;
            }

            default:{
                printf("Opcao invalida!\n");
            }
        }
    }

    return 0;
}