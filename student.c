#include <stdio.h>

struct student {
    int roll;
    char name[20];
    int age;
};

int main() {
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct student s[n];  // Array of structure

    // Taking input
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d\n", i + 1);
        printf("Enter Roll num: ");
        scanf("%d", &s[i].roll);
        printf("Enter Name: ");
        scanf("%s", s[i].name);
        printf("Enter Age: ");
        scanf("%d", &s[i].age);
    }

    // Printing details
    printf("\nStudent Details:\n");
    for (int i = 0; i < n; i++) {
        printf("%d %s %d\n", s[i].roll, s[i].name, s[i].age);
    }

    return 0;
}
