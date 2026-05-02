#include <stdio.h>


void selection_sort(int arr[], int n) {
    for (int i=0; i<n-1; i++) {
        int min_idx = i;
        for (int j=i+1; j<n; j++) {
            if (arr[min_idx] > arr[j]) {
                min_idx = j;
            }
        }
        int temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }
}

int main() {
    int arr[5] = {29, 10, 14, 37, 13};
    selection_sort(arr, 5);
    printf("sorted array:");
    for (int i=0; i<5; i++) {
        printf(" %d", arr[i]);
    }
    printf("\n");
    return 0;
}