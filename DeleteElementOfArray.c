#include"stdio.h"
int main()
{
    int x[5]={10,20,30,40,50};
    int index;
    for(index=0;index<5;index++)
        printf("%d",x[index]);
        int position;
        printf("\nEnter position to Delete : ");
        scanf("%d",&position);
        for(index=position;index<4;index++)
            x[index]=x[index+1];
        for(index=position;index<4;index++)
            printf("%d",x[index]);    
}