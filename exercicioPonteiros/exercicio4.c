#include <stdio.h>

int troca(int* p1, int* p2){
	int temp = *p1;
	*p1 = *p2;
	*p2 = temp;
}

int main(void){
	int x, y;
	printf("Escolha x: ");
	scanf("%d", &x);
	printf("Escolha y: ");
	scanf("%d", &y);
	printf("x = %d e y = %d\n", x, y);
	
	troca(&x, &y);
	
	printf("\n");
	printf("x = %d e y = %d\n", x, y);
}
