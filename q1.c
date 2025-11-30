#include <stdio.h>

typedef struct {
    float n1;
    float n2;
    float media;
} Aluno;

int main (){
    Aluno aluno;
    
    printf("digite a primeira nota: ");
    scanf("%f",&aluno.n1);

    printf("\ndigite a segunda nota: ");
    scanf("%f",&aluno.n2);

    aluno.media = (aluno.n1 + aluno.n2) / 2;

    printf("\nA média desse aluno foi : %.2f",aluno.media);

    return 0;
}
