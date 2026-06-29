#include<stdio.h>
struct student
{
    char name[20];
    int age;
};
int main()
{
    struct student s1;

    printf("Enter Nme:");
    scanf("%s",s1.name);

    printf("Age:");
    scanf("%d",&s1.age);

    printf("%s %d",s1.name,s1.age);
   
}
// #include<stdio.h>

// struct student {
//     char name[20];
//     int age;
// };

// int main() {
//     struct student s1;

//     printf("Enter Name: ");
//     scanf("%s", s1.name);  // No & needed for arrays

//     printf("Age: ");
//     scanf("%d", &s1.age);  // Correct usage for integer input

//     printf("%s %d", s1.name, s1.age);  // Correct output format
//     return 0;
// }
