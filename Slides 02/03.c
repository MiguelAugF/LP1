#include <stdio.h>

void main(void){
	float dolar, real;
	printf("Digite o preço em dolar: ");
	scanf("%f", &dolar);
	real = dolar*3.17;
	if (real<=1000){
		printf("Bom Negocio\n");
	}
}