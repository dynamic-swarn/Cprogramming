#include"stdio.h"
#include"string.h"
int getSize(char *x)
{
    int count=0;
    while(*x != '\0')
    {
        x++;
        count++;
    }
    return count;
}
int main()
{
    char x[]="India";
    printf("THe size of x : %d\n",sizeof(x));
    printf("The Length of string is : %d\n",strlen(x));
    int size = getSize(x);
     printf("THe size of string : %d\n",size);
}
