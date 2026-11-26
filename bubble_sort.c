#include <stdio.h>
#include <stdlib.h>

/*
Bubble Sort
38 27 43 3 9 82 10
1 - 27 38 43 3 9 82 10 // 38 > 27? troca
2 - 27 38 43 3 9 82 10 // 38 > 43? nao troca
3 - 27 38 3 43 9 82 10 // 43 > 3? troca
4 - 27 38 3 9 43 82 10 // 43 > 9? troca
5 - 27 38 3 9 43 82 10 // 43 > 82? nao troca
6 - 27 38 3 9 43 10 82 // 82 > 10? troca
7 - 27 38 3 9 43 10 82 // 27 > 38? nao troca
8 - 27 3 38 9 43 10 82 // 38 > 3? troca
9 - 27 3 9 38 43 10 82 // 38 > 9? troca
10 - 27 3 9 38 43 10 82 // 38 > 43? nao troca
11 - 27 3 9 38 10 43 82 // 43 > 10? troca
12 - 27 3 9 38 10 43 82 // 43 > 82? nao troca
13 - 3 27 9 38 10 43 82 // 27 > 3? troca
14 - 3 9 27 38 10 43 82 // 27 > 9? troca
15 - 3 9 27 38 10 43 82 // 27 > 38? nao troca
16 - 3 9 27 10 38 43 82 // 38 > 10? troca
17 - 3 9 27 10 38 43 82 // 38 > 43? nao troca
18 - 3 9 27 10 38 43 82 // 43 > 82? nao troca
19 - 3 9 27 10 38 43 82 // 3 > 9? nao troca
20 - 3 9 27 10 38 43 82 // 9 > 27? nao troca
21 - 3 9 10 27 38 43 82 // 27 > 10? troca
22 - ... nao ha mais troca pois o conjunto foi ordenado
*/

int bubbleSort(int vetor[], int qt){
	int aux, trocas = 0;
	for(int i=0; i<qt-1; i++){
		for(int j=0; j<qt-1; j++){
			if(vetor[j] > vetor[j+1]){
				aux = vetor[j];
				vetor[j] = vetor[j+1];
				vetor[j+1] = aux;
				trocas++;
			}
		}
	}
	return trocas;
}

int bubbleSortFlag(int vetor[], int qt){
	int aux, trocas = 0, trocou = 0;
	for(int i=0; i<qt-1; i++){
		trocou = 0;
		for(int j=0; j<qt-1; j++){
			if(vetor[j] > vetor[j+1]){
				trocou = 1;
				aux = vetor[j];
				vetor[j] = vetor[j+1];
				vetor[j+1] = aux;
				trocas++;
			}
		}
		if(!trocou) break;
	}
	return trocas;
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
	int bubble = bubbleSort(dados, 7);
	print(dados, 7);
	printf("Trocas bubble: %d\n", bubble);
	
}