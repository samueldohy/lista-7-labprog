
#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
} Professor;

typedef struct {
    char nomeDisciplina[50];
    int codigo;
    Professor prof;   
} Disciplina;

int main() {

    Disciplina d;

    printf("Nome da disciplina: ");
    fgets(d.nomeDisciplina, 50, stdin);

    printf("Código da disciplina: ");
    scanf("%d", &d.codigo);
    getchar(); // tirar o \n

    printf("Nome do professor: ");
    fgets(d.prof.nome, 50, stdin);

    printf("Matrícula do professor: ");
    scanf("%d", &d.prof.matricula);

    printf("\n--- RELATÓRIO ---\n");
    printf("Disciplina: %s", d.nomeDisciplina);
    printf("Código: %d\n", d.codigo);
    printf("Professor: %s", d.prof.nome);
    printf("Matrícula: %d\n", d.prof.matricula);

    return 0;
}
