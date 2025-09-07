#include<stdio.h>
#include<math.h>
#include<string.h>

struct Aluno{
    char nome[50];
    int idade;
    float mediaNotas;
};
int main() {
    struct Aluno aluno;

    strcpy(aluno.nome, "Thales B.");
    aluno.idade = 24;
    aluno.mediaNotas = 9.8;

    printf("Nome: %s\n", aluno.nome);
    printf("Idade: %d\n", aluno.idade);
    printf("Média de notas: %.2f\n", aluno.mediaNotas);
}
