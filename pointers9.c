#include <stdio.h>
#include <stdlib.h>

int main(){
	int n;
	int *arr;
	int *ptr;
	int largest;

	// Ask user for number of elements
	printf("Enter the number of elements: ");
	scanf("%d", &n);

	// Dynamically allocate memory for n integers
	arr = (int *)malloc(n * sizeof(int));

	// Check if memory allocation was successful
	if (arr == NULL) {
		printf("Memory allocation failed!\n");
		return 1;
	}

	// Input elements from user
	printf("Enter %d integers:\n", n);
	for (int i = 0; i < n; i++){
		printf("Element %d: ", i + 1);
		scanf("%d", &arr[i]);
	}

	ptr = arr;
	largest = *ptr;

	for (int i = 1; i < n; i++){
		ptr++;
		if (*ptr > largest){
			largest = *ptr;
		}
	}

	// Display the array
	printf("\nArray elements: ");
	ptr = arr;
	for (int i = 0; i < n; i++){
		printf("%d", *(ptr + i));
	}

	printf("\n\nLargest elements: %d\n", largest);

	free(arr);

	return 0;
}
