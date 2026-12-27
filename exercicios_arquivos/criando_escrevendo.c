#include<stdio.h>

int main(){
    FILE *arquivo;

    arquivo = fopen("alunos.txt", "w");

    if(arquivo == NULL){
        printf("Erro ao abrir o arquivo!\n");
        return 1;
    }

    fprintf(arquivo, "202501;Joao;M\n");
    fprintf(arquivo, "202502;Taina;F\n");

    fclose(arquivo);

    return 0;
}