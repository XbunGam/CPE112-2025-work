#include <stdio.h>

int strlength(char arr[]) {
    int i=0;
    while (arr[i] != '\0') {
        i++;
    }

    return i;
}

int main() {
    int n;
    char arr[10];

    scanf("%s", arr);

    printf("%d", strlength(arr));

}