#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int numeros[3] [3];
	for(int i = 0; i <= 2; i++){
		for(int j = 0; j <= 2; j++){
			printf("Digite um número:\n");
			scanf("%d", &numeros[i] [j]);
		}
	}
	printf("Sua matriz ficou:\n");
	for(int k = 2; k >= 0; k--){
		for(int l = 2; l >= 0; l--){
			printf("%d ", numeros[k] [l]);
		}
		printf("\n");
	}
}