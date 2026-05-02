#include <stdio.h>

int smallest(int arr[], int n) {
    int i;
    int small = arr[0];

    for (i=0; i<n; i++) {
        if (small > arr[i]) {
            small = arr[i];
        }
    }

    return small;
}

int main() {
    int i, n, arr[10];
    int small;

    scanf("%d", &n);

    for (i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }

    small = smallest(arr,n);

    printf("%d", small);

    return 0;
}