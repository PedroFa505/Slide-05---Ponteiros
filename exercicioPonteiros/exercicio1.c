#include <stdio.h>

int main(int){
	int a,b;
	scanf("%d %d", &a,&b);
	printf("a: %d\nb: %d\n", a,b);
	
	int* p;
	
	if(a > b){
		p = &a;
		*p -= 50;
	}
	else{
		p = &b;
		*p -= 50;
	}
	printf("a: %d\nb: %d\n", a,b);
}
