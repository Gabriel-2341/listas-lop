#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	srand (time(NULL));
	int vetor[25], max = {vetor[0]}, pos = 1;
	for (int i = 0; i < 25; i++){
		vetor[i] = rand() % 101;
		printf("%d ", vetor[i]);
		if (vetor[i] > max){
			max = vetor[i];
			pos = i + 1;
		}
	}
	printf("\nO maior número foi %d.", max);
	printf("\nEstá na %d° posição.", pos);
	getch();
}