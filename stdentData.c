#include <stdio.h>

struct student {
    int roll;
    char name[20];
    float mark;
    char grade;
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

        printf("Enter mark: ");
        scanf("%f", &s[i].mark);

        // To consume the newline left by previous scanf
        getchar();

        printf("Enter Grade of the student: ");
        scanf("%c", &s[i].grade);
    }

    // Printing details
    printf("\nStudent Details:\n");
    for (int i = 0; i < n; i++) {
        printf("Roll: %d, Name: %s, Mark: %.2f, Grade: %c\n",
               s[i].roll, s[i].name, s[i].mark, s[i].grade);
    }

    return 0;
}
