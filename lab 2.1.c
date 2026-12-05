#include <stdio.h>

int main() {
	int num1, num2, num3, greatest;

	printf("num1: ");
	scanf("%d\n",&num1);
	printf("num2: ");
	scanf("%d\n",&num2);
	printf("num3: ");
	scanf("%d\n",&num3);

	greatest = (num1>num2)?((num1>num3)?num1:num3):((num2>num3)?num2:num3);

	printf("Greatest number: %d\n",greatest);

	return 0;
}
