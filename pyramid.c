#include<stdio.h>
int main()
{
    int rows,i,j,space;
    printf("Enter the Number of Rows : ");
    scanf("%d",&rows);
    for(i=0;i<=rows;i++)
    {
        for(space=1;space<=rows;space++)
        {
                    printf(" ");
        }
            for(j=0;j<=2*i-1;space++)
            {
                printf("*");
            }   
                printf("\n");
    }
    return 0;            
}