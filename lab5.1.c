#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int num) {
		if (num <= 1){
			return 0;
		}
		for(int i=2; i<=sqrt(num);i++){
			if(num % i == 0){
				return 0;
			}
		}
		return 1;
}

// Function to check if a number is an Armstrong number
int is_armstrong(int num) {
	if(num < 0){
		return 0;
	}
	int o = num;
	int r,n = 0;
	double result = 0.0;
	int temp = num;
	if (temp == 0){
		n = 1;
	} else {
		while (temp != 0){
			temp /= 10;
			++n;
		}
	}
	temp = num;
	while (temp != 0){
		r = temp % 10;
		result += pow(r,n);
			temp /= 10;
	}
	if((int)round(result) == o){
		return 1;
	}
	else{
		return 0;
	}
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
