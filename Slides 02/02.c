#include <stdio.h>

void main(void){
	int n1, n2;
	printf("Valor Um: ");
	scanf("%d", &n1);
	printf("Valor Dois: ");
	scanf("%d", &n2);
	if (n1>n2){
		printf("%d é maior.", n1);
	}
	else{
		printf("%d é maior.", n2);
	}
}