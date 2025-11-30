#include <stdio.h>

typedef struct {
    float n1;
    float n2;
    float media;
} Aluno;

void CalcularMedia(Aluno *aluno, int n);

int main (){
    Aluno aluno[3];
    
    for(int i = 0 ; i < 3 ; i ++){
        printf("digite a primeira nota do aluno %d: ",i+1);
        scanf("%f",&aluno[i].n1);

        printf("\ndigite a segunda nota do aluno %d: ",i+1);
        scanf("%f",&aluno[i].n2);

    }

    CalcularMedia(aluno,3);

    return 0;
}

void CalcularMedia(Aluno *aluno , int n){
    for (int i = 0 ; i < n ; i++){
        aluno[i].media = (aluno[i].n1 + aluno[i].n2) / 2.0 ;
        printf("A media do aluno %d é: %.2f\n",i+1,aluno[i].media);
    }
}