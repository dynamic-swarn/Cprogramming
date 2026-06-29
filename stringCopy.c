#include"stdio.h"
#include"stdio.h"
void stringcopy(char *first , char *second)
{
    int i;
    for(i=0;second[i]!='\0';i++)
        first[i]=second[i];
        first[i]=second[i];
}
int main()
{
    char name[200];
    strcpy(name,"litindia");
    printf("%s\n",name);
}