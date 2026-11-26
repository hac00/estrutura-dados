#include <stdio.h>

/*
Insertion Sort
38 | 27 43 3 9 82 10
1 - 27 38 | 43 3 9 82 10   // aux = 27, desloca 38, insere no inicio
2 - 27 38 43 | 3 9 82 10   // aux = 43, nao desloca
3 - 3 27 38 43 | 9 82 10   // aux = 3, desloca 43, 38 e 27, insere no inicio
4 - 3 9 27 38 43 | 82 10   // aux = 9, desloca 43, 38 e 27, insere depois do 3
5 - 3 9 27 38 43 82 | 10   // aux = 82, nao desloca
6 - 3 9 10 27 38 43 82     // aux = 10, desloca 82, 43, 38 e 27, insere depois do 9
*/

void insertionSort(int vetor[], int qt){
	int aux, i, j;
	for(i=1; i<qt; i++){
		aux = vetor[i];
		for(j=i-1; j>=0 && aux < vetor[j]; j--){
			vetor[j+1] = vetor[j];
		}
		vetor[j+1] = aux;
	}
}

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
	insertionSort(dados, 7);
	print(dados, 7);
}