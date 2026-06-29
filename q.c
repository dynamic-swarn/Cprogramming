#include"stdio.h"
#include"string.h"
void toUpperCase(char *str)
{
    int i=0;
    while(str[i]!='\0')
    {
        if(str[i]>=65 && str[i]<=90)
            str[i]+=32;
        i++;
    }
}
int main()
{
    char str[100];
    printf("Enter a Name : ");
    // scanf("%s",str);
    gets(str);
    toUpperCase(str);
    printf("The result is : %s\n",name);
}