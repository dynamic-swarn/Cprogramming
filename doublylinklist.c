#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    struct student *pre;
    int roll;
    char name[20];
    struct student *next;
};

struct student *base1 = NULL, *base2 = NULL;

void createlinklist();
void traverseltor(struct student *);
void traversertol(struct student *);

int main() {
    createlinklist();
    printf("\nLeft to Right Traversal:\n");
    traverseltor(base1);

    printf("\nRight to Left Traversal:\n");
    traversertol(base2);
    
    return 0;
}

void createlinklist() {
    struct student *p, *q, *temp;
    char x[4];

    p = (struct student *)malloc(sizeof(struct student));
    p->pre = NULL;
    p->next = NULL;

    printf("Enter roll number: ");
    scanf("%d", &p->roll);
    printf("Enter name: ");
    scanf("%s", p->name);

    temp = p;

    while (1) {
        printf("Do you want to continue? yes/no? ");
        scanf("%s", x);
        if (strcmp(x, "no") == 0)
            break;

        q = (struct student *)malloc(sizeof(struct student));
        q->pre = p;
        q->next = NULL;

        printf("Enter roll number: ");
        scanf("%d", &q->roll);
        printf("Enter name: ");
        scanf("%s", q->name);

        p->next = q;
        p = q;
    }

    base1 = temp; // Head
    base2 = p;    // Tail
}

void traverseltor(struct student *p) {
    while (p != NULL) {
        printf("%d %s\n", p->roll, p->name);
        p = p->next;
    }
}

void traversertol(struct student *p) {
    while (p != NULL) {
        printf("%d %s\n", p->roll, p->name);
        p = p->pre;
    }
}
