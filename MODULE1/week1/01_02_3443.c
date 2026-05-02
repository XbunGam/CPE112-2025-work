#include <stdio.h>


int strlength(char arr[]){
    int i = 0;

    for (int index = 0; index < 10; index++) {
        if (arr[i] == '\0') break;
        i++;
    }

    return i;
}

int main() {
    int n;
    char arr[10];

    scanf("%s", arr);

    n = strlength(arr);

    printf("%d", n);

    
}