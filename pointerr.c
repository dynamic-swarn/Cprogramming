#include"stdio.h"
struct data
{
    int x;
    char y;
};
int main()
{
    struct data demo;
    demo.x=10;
    demo.y='s';
    struct data *ptr=&demo;
    printf("%d",ptr->x);
    printf("\n");
    printf(" %c",ptr->y);
    printf("\n");
    printf("%d",(*ptr).x);
    printf("\n");
    printf("%c",(*ptr).y);
}