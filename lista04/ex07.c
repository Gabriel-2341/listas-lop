#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	srand (time(NULL));
	int vetor[25], resp, aux;
	
	//Preenche o vetor com números aleatórios
	for (int i = 0; i < 25; i++){
		vetor[i] = rand() % 101;
	}
	printf("Escolha qual você quer:\n1, para ordenar em crescente\n2, para ordenar em ordem decrescente.\n");
	scanf("%d", &resp);
	if(resp == 1){
	
		//Booble sort Crescente
		for(int i = 0; i < 25; i++){
			for(int j = i + 1; j < 25; j++){
				if(vetor[i] > vetor[j]){
					aux = vetor[i];
					vetor[i] = vetor[j];
					vetor[j] = aux;
				}
			}
		}
		for(int i = 0; i < 25; i++){
			printf("%d, ", vetor[i]);
		}
	}else{
		//Booble sort decrescente?
		for(int i = 0; i < 25; i++){
			for(int j = i + 1; j < 25; j++){
				if(vetor[i] < vetor[j]){
					aux = vetor[i];
					vetor[i] = vetor[j];
					vetor[j] = aux;
				}
			}
		
		}
		for(int i = 0; i < 25; i++){
			printf("%d, ", vetor[i]);
		}
	}
	getch();
}//