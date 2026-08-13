#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	srand (time(NULL));
	int vetor[25];
	for (int i = 0; i < 25; i++){
		vetor[i] = rand() % 101;
		printf("%d\n", vetor[i]);
	}
	getch();
}