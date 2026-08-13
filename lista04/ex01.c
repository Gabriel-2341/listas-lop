#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	srand (time(NULL));
	int matriz[5] [5];
	for (int i = 0; i < 5; i++){
		for (int j = 0; j < 5; j++){
		matriz[i] [j] = rand() % 101;
		printf("%d ", matriz[i] [j]);
		fflush(stdout);
		}
		printf("\n");
	}
	getch();
}