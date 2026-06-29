#include <stdio.h>

void createheap(int [], int, int);
void heapify(int [], int, int);
int n = 7;

int main() {
    int x[8] = {10, 3, 99, 11, 2, 34, 67, 5};            
    int i, temp;

    createheap(x, 0, n);

    for (i = n; i >= 1; i--) {
        temp = x[0];
        x[0] = x[i];
        x[i] = temp;

        n--;
        
        heapify(x, 0, n);
    }

    for (i = 0; i < 8; i++)
        printf("%d ", x[i]);
    printf("\n");

    return 0;
}

void createheap(int x[], int low, int up) {
    int m = (low + up) / 2;
    int i;
    for (i = m; i >= low; i--) {
        heapify(x, i, up);
    }
}

void heapify(int x[], int i, int up) {
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    int largest = i;
    int temp;

    if (l <= up && x[l] > x[largest]) {
        largest = l;
    }
    if (r <= up && x[r] > x[largest]) {
        largest = r;
    }

    if (largest != i) {
        temp = x[i];
        x[i] = x[largest];
        x[largest] = temp;

        heapify(x, largest, up);
    }
}
