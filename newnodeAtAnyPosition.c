#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


void insertAtPosition(struct Node** head, int position, int data) {
 
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    
    
    if (position == 1) {
        newNode->next = *head;
        *head = newNode;
        return;
    }
    
  
    struct Node* temp = *head;
    int count = 1;
    
  
    while (temp != NULL && count < position - 1) {
        temp = temp->next;
        count++;
    }
    
  
    if (temp == NULL) {
        printf("Position is out of bounds!\n");
        free(newNode);  
        return;
    }
    
  
    newNode->next = temp->next;
    temp->next = newNode;
}


void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;
    int position, data;
    
 
    printf("Enter the position to insert the new node: ");
    scanf("%d", &position);
    printf("Enter the data for the new node: ");
    scanf("%d", &data);

    insertAtPosition(&head, position, data);
    
  
    printf("Updated linked list: ");
    printList(head);
    
    return 0;
}
