#include <stdio.h>

/*
Quick Sort
38 27 43 3 9 82 10
[0..6] x = 3
1 - 3 27 43 38 9 82 10   // troca 38 e 3
    divide: [0..0] pronto e [1..6]
[1..6] x = 38
2 - 3 27 10 38 9 82 43   // troca 43 e 10
3 - 3 27 10 9 38 82 43   // troca 38 e 9
    divide: [1..3] e [4..6]
[1..3] x = 10
4 - 3 9 10 27 38 82 43   // troca 27 e 9
5 - 3 9 10 27 38 82 43   // 10 troca com ele mesmo
    divide: [1..1] e [3..3] prontos
[4..6] x = 82
6 - 3 9 10 27 38 43 82   // troca 82 e 43
    divide: [4..5] e [6..6] pronto
[4..5] x = 38
7 - 3 9 10 27 38 43 82   // 38 troca com ele mesmo
    divide: nada sobra, vetor ordenado
*/

void quickSort(int vetor[], int inicio, int fim){
	int i = inicio, j = fim;
	int x = vetor[(i+j)/2];
	do{
		while(vetor[i] < x){ i++; }
		while(vetor[j] > x){ j--; }
		if(i <= j){
			int aux = vetor[i];
			vetor[i++] = vetor[j];
			vetor[j--] = aux;
		}
	} while(i <= j);
	if(inicio < j){ quickSort(vetor, inicio, j); }
	if(i < fim){ quickSort(vetor, i, fim); }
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
	quickSort(dados, 0, 7);
	print(dados, 7);
}