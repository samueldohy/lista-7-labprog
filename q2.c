#include <stdio.h>
#include <string.h>
#define TAM 50

typedef struct {
   char nomepeca[TAM];
   int npeca;
   float precopeca;
   int qtdpeca;
} Estoque;

int main(){
    Estoque prod1;

    printf("Digite o nome do produto: ");
    fgets(prod1.nomepeca,TAM,stdin);
    prod1.nomepeca[strcspn(prod1.nomepeca, "\n")] = '\0';

    printf("digite o numero da peça: ");
    scanf("%d",&prod1.npeca);

    printf("digite o preço da peça: ");
    scanf("%f",&prod1.precopeca);

    printf("digite a quantidade em estoque da peça: ");
    scanf("%d",&prod1.qtdpeca);



    printf("\n-----RELATORIO PRODUTO 1-----\n");
    printf("NOME : %s",prod1.nomepeca);
    printf("NÚMERO : %d\n",prod1.npeca);
    printf("PREÇO : %.2f\n",prod1.precopeca);
    printf("QUANTIDADE : %d\n",prod1.qtdpeca);
}