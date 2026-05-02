#include <stdio.h>

void insertion_sort(int arr[], int n) {
    int i, j, temp;
    for (i=1; i<n; i++) {
        temp = arr[i];
        j = i-1;
        while ((temp < arr[j]) && (j>=0)) {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = temp;
    }
}

int main() {
    int size;

    scanf("%d", &size);
    int arr[size];
    for (int i=0; i<size; i++) {
        scanf("%d", &arr[i]);
    }

    insertion_sort(arr, size);

    for (int i=0; i<size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}