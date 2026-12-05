#include <stdio.h>
int main(){
	int num, sum;
	scanf("%d", &num);
	if(10000 <= num && num <= 99999){
		while (num>0)
			{
				sum = sum + (num%10);
				num = num/10;
			}
		printf("%d",sum);
	}
	else {
		printf("Invalid input");
	}
	return 0;
}
