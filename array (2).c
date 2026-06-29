#include"stdio.h"

int main()
{
    int size,i;
    printf("Enter The size of array :");
    scanf("%d",&size);

    int arr[size];

    printf("Enter array elements :\n");
    for(i=0;i<size;i++)
        scanf("%d",&arr[i]);


        printf("Elements you have entered:\n");
        for(i=0;i<size;i++)
            printf("Array Elements are %d: %d\n",i,&arr[i]);    
}
