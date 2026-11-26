#include <stdio.h>

void mergeSort(int vetor[], int inicio, int fim){}

void print(int vetor[], int qt){
	for(int i=0; i<qt; i++){
		printf("%d ", vetor[i]);
	}
	printf("\n");
}

int main(){
	int dados[7] = {38, 27, 43, 3, 9, 82, 10};
	printf("original: ");
	print(dados, 7);
	printf("ordenado: ");
	mergeSort(dados, 0, 7);
	print(dados, 7);
}