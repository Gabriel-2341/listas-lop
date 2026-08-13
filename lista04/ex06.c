#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	srand (time(NULL));
	int matriz[5] [5], num, posi = 5, posj = 5;
	printf("Indique um número entre 0 e 100.\n");
	scanf("%d", &num);
	for (int i = 0; i < 5; i++){
		for (int j = 0; j < 5; j++){
			matriz[i] [j] = rand() % 101;
			if (matriz[i] [j] == num){
				posi = i + 1;
				posj = j + 1;
			}
		}
	}
	if(posi < 5){
		printf("O seu número está na %d° linha, o %d° número.", posi, posj);
	}else{
		printf("Seu número não está no banco de dados.");
	}
	getch();
}