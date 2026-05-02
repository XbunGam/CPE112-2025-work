#include <stdio.h>

int second_largest(int arr[], int n) {
    int large = 0;
    int second_largest = 0;

    //check largest
    for (int i=0; i<n; i++) {
        if (arr[i] > large) {
            large = arr[i];
        }
    }

    //check second largest
    for (int j=0; j<n; j++) {
        if (arr[j] > second_largest && large > arr[j]) {
            second_largest = arr[j];
        }
    }

    return second_largest;
}

int main() {
    int n, arr[10];

    scanf("%d", &n);

    for (int i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("%d", second_largest(arr, n));

    return 0;
}