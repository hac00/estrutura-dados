#include <stdio.h>

/*
Selection Sort
38 27 43 3 9 82 10
1 - 3 27 43 38 9 82 10 //menor = 3, troca com 38
2 - 3 9 43 38 27 82 10 //menor = 9, troca com 27
3 - 3 9 10 38 27 82 43 //menor = 10, troca com 43
4 - 3 9 10 27 38 82 43 //menor = 27, troca com 38
5 - 3 9 10 27 38 82 43 //menor = 38, ja ordenado
6 - 3 9 10 27 38 43 82 //menor = 43, troca com 82
7 - 3 9 10 27 38 43 82 //menor = 82, ja ordenado
*/

void selectionSort(int vetor[], int qt){
	int aux, menor;
	for(int i=0; i<qt-1; i++){
		menor = i;
		for(int j=i+1; j<qt; j++){
			if(vetor[j] < vetor[menor]){
				menor = j;
			}
		}
		aux = vetor[i];
		vetor[i] = vetor[menor];
		vetor[menor] = aux;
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
	selectionSort(dados, 7);
	print(dados, 7);
}