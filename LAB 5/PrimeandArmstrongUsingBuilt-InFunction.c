#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int num) {
	
	if (num <= 1) return 0;
	for (int i = 2; i * i <= num; i++) {
		if (num % i == 0) return 0;
	}
	return 1;

	
}

// Function to check if a number is an Armstrong number
int is_armstrong(int num) {
	if(num < 0) return 0;
	if(num == 0) return 1;
	int original = num;
	int temp = num;
	int digits = 0;
	int sum = 0;
	
	while (temp > 0) {
		digits++;
		temp /= 10;
	}
	
	temp = num;
	while (temp > 0) {
		int remainder = temp % 10;
		sum += (int)(pow(remainder, digits) + 0.5);
		temp /= 10;
	}
	
	return (sum == original);

	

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