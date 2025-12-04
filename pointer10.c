#include <stdio.h>

// Function that returns a pointer to the larger of two numbers
int* getLarger(int *a, int *b){
	if (*a > *b){
		return a;
	} else {
		return b;
	}
}

int main(){
	int num1, num2;
	int *larger;

	// Get input from user
	printf("Enter first number: ");
	scanf("%d", &num1);

	printf("Enter second number: ");
	scanf("%d", &num2);

	// Call function to get pointer to larger number
	larger = getLarger(&num1, &num2);

	// Print the result
	printf("\nFirst number: %d (address: %p)\n", num1, (void*)&num1);
 	printf("Second number: %d (address: %p)\n", num2, (void*)&num2);
   	printf("\nLarger number: %d (address: %p)\n", *larger, (void*)larger);

   	// Demonstrate that we can modify through the returned pointer
    	printf("\nModifying the larger number through the pointer...\n");
    	*larger = *larger * 2;

    	printf("After modification:\n");
    	printf("First number: %d\n", num1);
    	printf("Second number: %d\n", num2);

    	return 0;
}
