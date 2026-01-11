#include <stdio.h>

int main() {
    char str[50];
    int i, len = 0;

    gets(str);

    while (str[len] != '\0')
        len++;

    printf("Reversed string: ");
    for (i = len - 1; i >= 0; i--)
        printf("%c", str[i]);

    return 0;
}
