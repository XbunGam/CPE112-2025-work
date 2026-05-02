#include <stdio.h>

int largest(int arr[], int n) {
    int i;
    int large = arr[0];

    for (i=0; i<n; i++) {
        if (large < arr[i]) {
            large = arr[i];
        }
    }

    return large;
}

int second_largest(int arr[], int n, int large) {
    int sec_large = arr[0];

    for (int i=0; i<n; i++) {
        if (arr[i] != large) {
            sec_large = arr[i];
            break;
        }
    }

    for (int i=0; i<n; i++) {
        if (sec_large < arr[i] && arr[i] < large) {
            sec_large = arr[i];
        }
    }

    return sec_large;

}
int main() {
    int i, n, arr[10];
    int large, sec_large;

    scanf("%d", &n);

    for (i=0; i<n; i++) {
        scanf("%d", &arr[i]);
    }

    large = largest(arr, n);
    sec_large = second_largest(arr, n, large);

    printf("%d", sec_large);

    return 0;
}