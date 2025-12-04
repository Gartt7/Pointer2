#include <stdio.h>
#include <string.h>

struct Student{
	char name[50];
	int age;
};

int main(){
	// Create a student variable
	struct Student student1;

	// Initialize the student
	strcpy(student1.name, "Garrett Shuler");
	student1.age = 21;

	// Declare a pointer to the structure
	struct Student *pStudent = &student1;

	// Access members using dot operator (direct access)
	printf("Direct access using dot operator:\n");
	printf("Name: %s\n", student1.name);
	printf("Age: %d\n\n", student1.age);

	// Access members using structure pointer operator
	printf("Direct access using dot operator:\n");
	printf("Name: %s\n", student1.name);
	printf("Age: %d\n\n", student1.age);

	// Access members using structure pointer opperator
	printf("Access using pointer and arrow operator:\n");
	printf("Name: %s\n", pStudent->name);
	printf("Age: %d\n\n", pStudent->age);

	// Modify using pointer
	pStudent->age = 22;
	strcpy(pStudent->name, "Garrett S.");

	printf("After modification using pointer:\n");
	printf("Name: %s\n", pStudent->name);
	printf("Age: %d\n", pStudent->age);

	return 0;
}
