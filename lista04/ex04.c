#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	srand (time(NULL));
	int matriz[5] [5], min = {matriz[0] [0]}, posi = 1, posj = 1;
	for (int i = 0; i < 5; i++){
		for (int j = 0; j < 5; j++){
			matriz[i] [j] = rand() % 101;
			printf("%d ", matriz[i] [j]);
			if(matriz[i] [j] < min){
				min = matriz[i] [j];
				posi = i + 1;
				posj = j + 1;
			}
		}
		printf("\n");
	}
	printf("O maior número é %d.\n", min);
	printf("Está na %d° linha, o %d° número.", posi, posj);
	getch();
}