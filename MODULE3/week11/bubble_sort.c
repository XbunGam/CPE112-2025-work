#include <stdio.h>

void print_arr(int arr[], int n) {
    for (int i=0; i<n; i++) {
        printf("%d " , arr[i]);
    }
    printf("\n");
}

void bubble_sort(int arr[], int n) {
    int swap = 0, pass = 0;

    for (int i=0; i<n-1; i++) {
        int is_sorted = 1;

        for (int j=0; j<n-1-i; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swap++;
                is_sorted = 0;
            }
        }
        pass++;

        if (is_sorted) break;
    }
    
    printf("pass: %d, swap: %d\n", pass, swap);
}


int main() {
    int size;

    scanf("%d", &size);
    int arr[size];
    for (int i=0; i<size; i++) {
        scanf("%d", &arr[i]);
    }

    bubble_sort(arr, size);
    print_arr(arr, size);

    return 0;
}