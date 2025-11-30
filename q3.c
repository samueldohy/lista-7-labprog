#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct {
    int *pvetor;
    int n;
    float media;
} Vetor;

int main (){
  Vetor vetor;
  int *vet ;
  int soma = 0 ;

  printf("Digite o tamanho do vetor: ");
  scanf("%d",&vetor.n);
 
  vet = (int*)malloc(vetor.n * sizeof(int));
  if (vet == NULL){
    printf("Não foi possivel alocar dinâmicamente esse vetor!");
    return 1;
  }

  srand(time(NULL));

  for (int i = 0 ; i < (vetor.n) ; i++){
    vet[i] = rand () % 11;
  }

  for (int i = 0 ; i < (vetor.n) ; i++){
    soma += vet[i];
  }

  vetor.media = (float)(soma / vetor.n);

  vetor.pvetor = vet;

  printf("O tamanho do vetor é: %d\n",vetor.n);
  printf("A media dos elementos do vetor é : %.2f\n",vetor.media);
  printf("O endereço do vetor é: %p\n",vetor.pvetor);

  free(vet);

  return 0;
}