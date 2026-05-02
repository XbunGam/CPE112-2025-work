#include <stdio.h>
#include <stdlib.h>

void fillptr(int *p, int i) {
    p[i] = i+1;
}

int main() {
    int n;
    scanf("%d", &n);
    int *ptr = malloc(n * sizeof(n));

    if (ptr == NULL) return -1;

    for (int i=0; i<n; i++) {
        fillptr(ptr, i);
    }

    for (int i=0; i<n; i++) {
        printf("%d ", ptr[i]);
    }

    free(ptr);
    ptr = NULL;

    return 0;
}