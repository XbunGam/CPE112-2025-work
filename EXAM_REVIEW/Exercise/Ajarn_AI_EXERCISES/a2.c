#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i=1, identical_count = 1;

    scanf("%s", str);

    while (str[i] != '\0') {
        if (str[i] != str[i-1]) {
            identical_count++;
        }
        i++;
    }

    printf("%d", identical_count);
}