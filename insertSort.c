#include"stdio.h"
int main()
{
    int size;
    printf("Enter array size : ");
    scanf("%d",&size);

    int arr[size];
    int index;
    printf("Enter array element:")
    for(index=0;index<size;index++)
        scanf("%d",arr[index]);
}