#include <stdio.h>

typedef struct{
    int matricula;
    char nome[50];
    char sexo;
} Aluno;

void salvarAlunos(Aluno alunos[], int quantidade){
    FILE *arquivo;

    arquivo = fopen("alunos.txt", "w");

    if(arquivo == NULL){
        printf("Erro ao abrir o arquivo!\n");
        return;
    }

    for(int i = 0; i < quantidade; i++){
        fprintf(arquivo, "%s;%d;%c\n", 
                alunos[i].nome, 
                alunos[i].matricula, 
                alunos[i].sexo);
    }

    fclose(arquivo);
}

void carregarAlunos(Aluno alunos[], int capacidade, int *quantidade){
    FILE *arquivo;

    arquivo = fopen("alunos.txt", "r");

    if(arquivo == NULL){
        printf("Erro ao abrir o arquivo!\n");
        return;
    }

    *quantidade = 0;

    int i = 0;

    while(i < capacidade &&
         fscanf(arquivo, "%49[^;];%d;%c",
                    alunos[i].nome,
                    &alunos[i].matricula,
                    &alunos[i].sexo) == 3){

        (*quantidade)++;
        i++;
    }

    fclose(arquivo);
}

int main(){
    Aluno alunos[3] = {
        {202501, "Joao", 'M'},
        {202502, "Taina", 'F'},
        {202503, "Carlos", 'M'}
    };

    int quantidade = 0;

    carregarAlunos(alunos, &quantidade);

    printf("Quantidade de alunos: %d\n", quantidade);

    return 0;
}