#include <stdio.h>

// Function for binary search
int binarysearch(int arr[], int low, int up, int n)
{
    int mid;
    while (low <= up)
    {
        mid = (low + up) / 2;
        if (n == arr[mid])
            return 1; // element is found
        else if (n > arr[mid])
            low = mid + 1;
        else
            up = mid - 1;
    }
    return 0; // not found
}

int main()
{
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter array elements: ");
    for (int i = 0; i < size; i++)
        scanf("%d", &arr[i]);

    // Optional: Sorting the array before binary search
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Sorted array: ");
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");

    int n;
    printf("Enter number to search: ");
    scanf("%d", &n);

    int found = binarysearch(arr, 0, size - 1, n);

    if (found == 1) {
        printf("Found\n");
    } else {
        printf("Not found\n");
    }

    return 0;
}
