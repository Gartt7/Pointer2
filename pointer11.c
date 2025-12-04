#include <stdio.h>
#include <stdlib.h>

// Define the Node structure
struct Node {
   	int data;
    	struct Node *next;
};

// Function to insert a new node at the beginning
void insertAtBeginning(struct Node **head, int value) {
    	// Allocate memory for new node
    	struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));

    	if (newNode == NULL) {
        	printf("Memory allocation failed!\n");
        	return;
    }

   	// Assign data and link to current head
    	newNode->data = value;
    	newNode->next = *head;

	// Update head to point to new node
    	*head = newNode;

    	printf("Inserted %d at the beginning\n", value);
}

// Function to delete a node with specific value
void deleteNode(struct Node **head, int value) {
    	struct Node *temp = *head;
    	struct Node *prev = NULL;

    	// If head node itself holds the value to be deleted
    	if (temp != NULL && temp->data == value) {
        	*head = temp->next;
        	free(temp);
        	printf("Deleted node with value %d\n", value);
        	return;
    	}

    	// Search for the node to be deleted
    	while (temp != NULL && temp->data != value) {
        	prev = temp;
        	temp = temp->next;
    	}

    	// If value was not present in list
    	if (temp == NULL) {
        	printf("Value %d not found in the list\n", value);
        	return;
    	}

    	// Unlink the node and free memory
    	prev->next = temp->next;
    	free(temp);
    	printf("Deleted node with value %d\n", value);
}

// Function to print all elements of the list
void printList(struct Node *head) {
   	struct Node *ptr = head;

    	if (ptr == NULL) {
        	printf("List is empty\n");
        	return;
    	}

    	printf("Linked List: ");
    	while (ptr != NULL) {
		printf("%d ", ptr->data);
        	if (ptr->next != NULL) {
            		printf("-> ");
        	}
        	ptr = ptr->next;
    	}
    	printf("\n");
}

// Function to free all nodes in the list
void freeList(struct Node **head) {
    	struct Node *current = *head;
    	struct Node *next;

    	while (current != NULL) {
        	next = current->next;
        	free(current);
        	current = next;
    	}

    	*head = NULL;
}

int main() {
    	struct Node *head = NULL;  // Initialize empty list

    	printf("=== Linked List Operations ===\n\n");

    	// Insert elements at the beginning
    	printf("Inserting elements:\n");
    	insertAtBeginning(&head, 10);
    	insertAtBeginning(&head, 20);
    	insertAtBeginning(&head, 30);
    	insertAtBeginning(&head, 40);
    	insertAtBeginning(&head, 50);

    	printf("\n");
    	printList(head);

    	// Delete a node from the middle
    	printf("\nDeleting 30:\n");
    	deleteNode(&head, 30);
    	printList(head);

    	// Delete the head node
    	printf("\nDeleting 50 (head):\n");
    	deleteNode(&head, 50);
    	printList(head);

    	// Try to delete a non-existent value
    	printf("\nTrying to delete 100:\n");
    	deleteNode(&head, 100);
    	printList(head);

    	// Insert more elements
   	printf("\nInserting 5 and 15:\n");
    	insertAtBeginning(&head, 5);
    	insertAtBeginning(&head, 15);
    	printList(head);

    	// Free all memory
    	printf("\nFreeing all nodes...\n");
    	freeList(&head);
    	printList(head);

    	return 0;
}
