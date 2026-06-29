#include <stdio.h>
#include <stdlib.h>

typedef struct node Node;

struct node {
    int data;
    Node *next;
};

int main() {
    Node *head = NULL;
    head = (Node *)malloc(sizeof(Node));
    if (head == NULL) {
        printf("Memory allocation failed\n");
        return 1; // Exit if memory allocation fails
    }
    
    printf("Enter the Data: ");
    scanf("%d", &head->data);
    head->next = NULL; // Initialize the next pointer of the first node

    Node *temp = head;
    Node *ptr;

    while (1) {
        int choice;
        printf("Do you want to continue? [0/1]: ");
        scanf("%d", &choice); // Corrected scanf format

        if (choice == 0)
            break;

        ptr = (Node *)malloc(sizeof(Node));
        if (ptr == NULL) {
            printf("Memory allocation failed\n");
            return 1; // Exit if memory allocation fails
        }

        printf("Enter the Data: ");
        scanf("%d", &ptr->data);
        ptr->next = NULL; // Initialize the next pointer of the new node
        temp->next = ptr; // Link the new node to the list
        temp = ptr; // Move temp to the new last node
    }

    // Print the linked list elements
    temp = head;
    printf("The Linked List elements are: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");

    // Free the allocated memory
    temp = head;
    while (temp != NULL) {
        Node *next = temp->next;
        free(temp);
        temp = next;
    }

    return 0;
}