#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(    int num     ) {
if (num <= 1) return 0;
	int limit = (int)sqrt(num);
	for (int i = 2; i <= limit; i++) {
		if (num % i == 0) return 0;

}
	return 1;
}

int is_armstrong(int num) {

	if (num < 0) return 0;
	if (num == 0) return 1;
	int digits = (int)log10(num) + 1;
	
	int temp = num;
	int sum = 0;
	while (temp > 0) {
		int remainder = temp % 10;
