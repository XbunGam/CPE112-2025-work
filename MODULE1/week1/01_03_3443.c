#include <stdio.h>
#include <stdlib.h>

void fillptr(int *p, int n) {
    for (int i=0; i < n; i++) {
        p[i] = i + 1; 
    }
}

int main() {
    int n;
    scanf("%d", &n);
    int *ptr = malloc(n * sizeof(n));
    if (ptr == NULL) {
        return 1;
    }

    fillptr(ptr, n);
    for (int i=0; i<n; i++) {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    ptr = NULL;

    return 0;
}