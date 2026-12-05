#include <stdio.h>
int main() {
int num1,num2;
	printf("Enter two numbers: ");
	scanf("%d%d",&num1,&num2);
	printf("%d < %d: %s\n" , num1, num2 , num1 < num2 ? "True" : "False");
	printf("%d <= %d: %s\n" , num1, num2 , num1 <= num2 ? "True" : "False");
	printf("%d > %d: %s\n" , num1, num2 , num1 > num2 ? "True" : "False");
	printf("%d >= %d: %s\n" , num1, num2 , num1 >= num2 ? "True" : "False");
	printf("%d == %d: %s\n" , num1, num2 , num1 == num2 ? "True" : "False");
	printf("%d != %d: %s\n" , num1, num2 , num1 != num2 ? "True" : "False");
}
