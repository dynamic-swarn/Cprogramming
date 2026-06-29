#include"stdio.h"
int main()
{
   int size;
   printf("Enter the size of Array:");
   scanf("%d",&size);
   int arr[size]; 
    int num,n1,counter;
    printf("Enter Array Elememnt:");
    for(int index=0;index<=n1;index++)
     scanf("%d",&arr[index]);
    
    {
        if(n1%index==0)
            counter++;
    }
    if(counter==2)
        printf("Primr number");
    else
        printf("Not prime");
}