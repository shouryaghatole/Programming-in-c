#include <stdio.h>

int main() {
int num, sum;

scanf("%d", &num);
sum = 0;

// Check if the number is NOT a 5-digit positive integer
if (!((num >= 10000) && (num <= 99999))) {
printf("Invalid input\n");
} else {
// Process the valid 5-digit number
while (num > 0) {
sum = sum + num % 10;
num = num / 10;
}
printf("%d\n", sum);
}

return 0;
}