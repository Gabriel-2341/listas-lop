#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	srand (time(NULL));
	int vetor[25], num, pos = 26;
	printf("Escreva um número de 0 a 100.\n");
	scanf("%d", &num);
	for (int i = 0; i < 25; i++){
		vetor[i] = rand() % 101;
		if(vetor[i] == num){
			pos = i + 1;
		}
	}
	if(pos < 25){
		printf("O seu número está na %d° posição.", pos);
	}else{
		printf("Não temos o seu número na lista.");
	}
	getch();
}