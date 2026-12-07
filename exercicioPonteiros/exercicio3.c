#include <stdio.h>

void compra (int* conta, int valor) {
    *conta -= valor;
}


int main(int){
	int conta1, conta2;
	int* conta;
	int compras[] = {100, 50, 80, 30, 20};
	printf("Saldo da conta1: ");
	scanf("%d", &conta1);
	printf("Saldo da conta2: ");
	scanf("%d", &conta2);
	int minhaConta = conta1 + conta2;
	printf("Saldo total: %d\n", minhaConta);
	
		for(int i = 0; i <= 4; i++){
			if(conta1 > conta2){
				conta = &conta1;
				compra(conta, compras[i]);
				minhaConta = conta1 + conta2;
			}
			else{
				conta = &conta2;
				compra(conta, compras[i]);
				minhaConta = conta1 + conta2;
			}
		}
		
		
	printf("\n");
	printf("Após compra:\n");
	printf("\n");
	printf("Saldo da conta1: %d\n", conta1);
	printf("Saldo da conta2: %d\n", conta2);
	printf("Saldo total: %d\n", minhaConta);
	
}
