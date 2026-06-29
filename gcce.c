#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    int roll;
    char name[20];
    struct student *ad;
};

struct student *createlinklist();
void traverse(struct student *);

int main() {
    struct student *x;
    x = createlinklist();
    traverse(x);

    // Free the allocated memory (optional but recommended)
    struct student *temp;
    while (x != NULL) {
        temp = x;
        x = x->ad;
        free(temp);
    }

    return 0;
}

void traverse(struct student *p) {
    while (p != NULL) {
        printf("%d %s\n", p->roll, p->name);
        p = p->ad;
    }
}

struct student *createlinklist() {
    struct student *p, *q, *temp;
    char x[4];
    
    p = (struct student *)malloc(sizeof(struct student));
    if (p == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    
    temp = p;
    printf("Enter roll number: ");
    scanf("%d", &p->roll);
    printf("Enter Name: ");
    scanf("%s", p->name);
    
    while (1) {
        printf("Do you want to continue? Yes/No: ");
        scanf("%s", x);
        if (strcmp(x, "No") == 0)
            break;
        
        q = (struct student *)malloc(sizeof(struct student));
        if (q == NULL) {
            printf("Memory allocation failed\n");
            exit(1);
        }
        
        p->ad = q;
        p = q;
        
        printf("Enter roll number: ");
        scanf("%d", &p->roll);
        printf("Enter Name: ");
        scanf("%s", p->name);
    }
    
    p->ad = NULL; // Set the last node's ad to NULL
    return temp;
}