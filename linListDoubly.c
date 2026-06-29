#include<stdio.h>
#include<stdlib.h>

typedef struct node Node;
struct node {
    int data;
    Node *prev;
    Node *next;
};

int main()
{
    Node *head = NULL;
    head = (Node *)malloc(sizeof(Node));

    printf("Enter the Data: ");
    scanf("%d", &head->data);
    head->prev = NULL;
    head->next = NULL;

    Node *temp = head;
    Node *ptr;

    while(1){
        int choice;
        printf("Do you want to continue? [1/0]: ");
        scanf("%d", &choice);
        if(choice == 0)
            break;

        ptr = (Node *)malloc(sizeof(Node));
        printf("Enter the Data: ");
        scanf("%d", &ptr->data);
        ptr->prev = temp;
        ptr->next = NULL;

        temp->next = ptr;
        temp = ptr;
    }

    printf("The Doubly Linked List elements are (forward): ");
    temp = head;
    while(temp != NULL){
        printf("%d ", temp->data);
        if(temp->next == NULL)  // Save last node to go backward later
            break;
        temp = temp->next;
    }

    printf("\nThe Doubly Linked List elements are (backward): ");
    while(temp != NULL){
        printf("%d ", temp->data);
        temp = temp->prev;
    }

    printf("\n");
    return 0;
}
