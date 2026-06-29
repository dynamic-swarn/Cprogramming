#include "stdio.h"  // Include standard input-output library for printf and scanf functions
#include "stdlib.h" // Include standard library for memory allocation functions like malloc and free

// Define a structure for the stack node
struct stack {
    int data;               // Integer data to store the value of the node
    struct stack *ad;       // Pointer to the next node in the stack (linked list)
};

// Initialize the stack pointer to NULL (indicating an empty stack)
struct stack *sp = NULL, *q;

// Function to push data onto the stack
void push(int data) {
    // Check if the stack is empty
    if (sp == NULL) {
        // Allocate memory for a new stack node
        sp = (struct stack *)malloc(sizeof(struct stack));
        sp->ad = NULL; // Set the next pointer to NULL (no next node)
        sp->data = data; // Assign the data to the new node
    } else {
        // Allocate memory for a new stack node
        q = (struct stack *)malloc(sizeof(struct stack));
        q->ad = sp; // Set the next pointer to the current top of the stack
        q->data = data; // Assign the data to the new node
        sp = q; // Update the stack pointer to point to the new node
    }
}

// Function to pop data from the stack
int pop() {
    int k = sp->data; // Store the data of the top node
    q = sp->ad; // Store the pointer to the next node
    free(sp); // Free the memory of the top node
    sp = q; // Update the stack pointer to the next node
    return k; // Return the popped data
}

// Main function
int main() {
    int n; // Variable to store user choice
    int data; // Variable to store data to be pushed onto the stack

    // Loop until the user chooses to stop
    do {
        // Display menu options
        printf("\n1 for push");
        printf("\n2 for pop");
        printf("\n0 for stop");
        printf("\n Enter your choice:");
        scanf("%d", &n); // Read user choice

        // If user chooses to push data onto the stack
        if (n == 1) {
            printf("Enter data to push: "); // Prompt user for data
            scanf("%d", &data); // Read data from user
            push(data); // Call push function to add data to the stack
        } 
        // If user chooses to pop data from the stack
        else if (n == 2) {
            // Check if the stack is empty
            if (sp == NULL) {
                printf("Stack is empty\n"); // Inform user that the stack is empty
                continue; // Skip to the next iteration of the loop
            }
            data = pop(); // Call pop function to remove data from the stack
            printf("Pop :%d\n", data); // Display the popped data
        }
    } while (n != NULL); // Continue looping until user chooses to stop

    return 0; // Return 0 to indicate successful execution
}