#include <stdio.h>
#include <stdlib.h>

void push(int);
int pop();
int *x; // Pointer for dynamic array
int size;
int i = -1; // Stack pointer

int main() {
    printf("Enter the size of arr: ");
    scanf("%d", &size);

    // Allocate memory for the stack
    x = (int *)malloc(size * sizeof(int));
    if (x == NULL) {
        printf("Memory allocation failed\n");
        return 1; // Exit if memory allocation fails
    }

    int n;
    int data;
    do {
        printf("\n1 for push");
        printf("\n2 for pop");
        printf("\n0 to exit");
        printf("\nEnter your choice: ");
        scanf("%d", &n);
        
        if (n == 1) {
            if (i >= size - 1) {
                printf("Stack is overflow\n");
                continue;
            }
            printf("Enter data to push: ");
            scanf("%d", &data);
            push(data);
        } else if (n == 2) {
            if (i == -1) {
                printf("Stack is empty\n");
                continue;
            }
            data = pop();
            printf("Popped data: %d\n", data);
        }
    } while (n != 0);

    // Free allocated memory
    free(x);
    return 0;
}

void push(int data) {
    i++;
    x[i] = data;
}

int pop() {
    int k = x[i];
    i--;
    return k;
}