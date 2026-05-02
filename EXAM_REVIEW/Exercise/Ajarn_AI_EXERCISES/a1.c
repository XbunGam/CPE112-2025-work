#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i=0, j=0, substr_consonant_count = 0;

    scanf("%s", str);

    while (str[i] != '\0') {
        if (str[i] > 'a' && str[i] < 'z') {
            str[i] = str[i] - ('a' - 'A');
        }

        if (str[i] != 'A' && str[i] != 'E' && str[i] != 'I' && str[i] != 'O' && str[i] != 'U') {
            j++;
        } else {
            j = 0;
        }

        if (j > substr_consonant_count) {
            substr_consonant_count = j;
        }

        i++;
    }

    printf("%d", substr_consonant_count);
}