#include <stdio.h>

int main(void) {
    char str[200];
    int length = 0, i;

    printf("Enter a string (up to 199 characters): ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 1;

    while (str[length] != '\0' && str[length] != '\n')
        length++;

    printf("Length of string = %d\n", length);
    printf("String in reverse order = ");

    for (i = length - 1; i >= 0; i--)
        putchar(str[i]);

    putchar('\n');
    return 0;
}
